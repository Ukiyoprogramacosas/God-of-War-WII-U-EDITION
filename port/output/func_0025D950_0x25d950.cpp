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

// Function: func_0025D950
// Address: 0x25d950 - 0x25e018
void func_0025D950_0x25d950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025D950_0x25d950");
#endif

    switch (ctx->pc) {
        case 0x25d950u: goto label_25d950;
        case 0x25d954u: goto label_25d954;
        case 0x25d958u: goto label_25d958;
        case 0x25d95cu: goto label_25d95c;
        case 0x25d960u: goto label_25d960;
        case 0x25d964u: goto label_25d964;
        case 0x25d968u: goto label_25d968;
        case 0x25d96cu: goto label_25d96c;
        case 0x25d970u: goto label_25d970;
        case 0x25d974u: goto label_25d974;
        case 0x25d978u: goto label_25d978;
        case 0x25d97cu: goto label_25d97c;
        case 0x25d980u: goto label_25d980;
        case 0x25d984u: goto label_25d984;
        case 0x25d988u: goto label_25d988;
        case 0x25d98cu: goto label_25d98c;
        case 0x25d990u: goto label_25d990;
        case 0x25d994u: goto label_25d994;
        case 0x25d998u: goto label_25d998;
        case 0x25d99cu: goto label_25d99c;
        case 0x25d9a0u: goto label_25d9a0;
        case 0x25d9a4u: goto label_25d9a4;
        case 0x25d9a8u: goto label_25d9a8;
        case 0x25d9acu: goto label_25d9ac;
        case 0x25d9b0u: goto label_25d9b0;
        case 0x25d9b4u: goto label_25d9b4;
        case 0x25d9b8u: goto label_25d9b8;
        case 0x25d9bcu: goto label_25d9bc;
        case 0x25d9c0u: goto label_25d9c0;
        case 0x25d9c4u: goto label_25d9c4;
        case 0x25d9c8u: goto label_25d9c8;
        case 0x25d9ccu: goto label_25d9cc;
        case 0x25d9d0u: goto label_25d9d0;
        case 0x25d9d4u: goto label_25d9d4;
        case 0x25d9d8u: goto label_25d9d8;
        case 0x25d9dcu: goto label_25d9dc;
        case 0x25d9e0u: goto label_25d9e0;
        case 0x25d9e4u: goto label_25d9e4;
        case 0x25d9e8u: goto label_25d9e8;
        case 0x25d9ecu: goto label_25d9ec;
        case 0x25d9f0u: goto label_25d9f0;
        case 0x25d9f4u: goto label_25d9f4;
        case 0x25d9f8u: goto label_25d9f8;
        case 0x25d9fcu: goto label_25d9fc;
        case 0x25da00u: goto label_25da00;
        case 0x25da04u: goto label_25da04;
        case 0x25da08u: goto label_25da08;
        case 0x25da0cu: goto label_25da0c;
        case 0x25da10u: goto label_25da10;
        case 0x25da14u: goto label_25da14;
        case 0x25da18u: goto label_25da18;
        case 0x25da1cu: goto label_25da1c;
        case 0x25da20u: goto label_25da20;
        case 0x25da24u: goto label_25da24;
        case 0x25da28u: goto label_25da28;
        case 0x25da2cu: goto label_25da2c;
        case 0x25da30u: goto label_25da30;
        case 0x25da34u: goto label_25da34;
        case 0x25da38u: goto label_25da38;
        case 0x25da3cu: goto label_25da3c;
        case 0x25da40u: goto label_25da40;
        case 0x25da44u: goto label_25da44;
        case 0x25da48u: goto label_25da48;
        case 0x25da4cu: goto label_25da4c;
        case 0x25da50u: goto label_25da50;
        case 0x25da54u: goto label_25da54;
        case 0x25da58u: goto label_25da58;
        case 0x25da5cu: goto label_25da5c;
        case 0x25da60u: goto label_25da60;
        case 0x25da64u: goto label_25da64;
        case 0x25da68u: goto label_25da68;
        case 0x25da6cu: goto label_25da6c;
        case 0x25da70u: goto label_25da70;
        case 0x25da74u: goto label_25da74;
        case 0x25da78u: goto label_25da78;
        case 0x25da7cu: goto label_25da7c;
        case 0x25da80u: goto label_25da80;
        case 0x25da84u: goto label_25da84;
        case 0x25da88u: goto label_25da88;
        case 0x25da8cu: goto label_25da8c;
        case 0x25da90u: goto label_25da90;
        case 0x25da94u: goto label_25da94;
        case 0x25da98u: goto label_25da98;
        case 0x25da9cu: goto label_25da9c;
        case 0x25daa0u: goto label_25daa0;
        case 0x25daa4u: goto label_25daa4;
        case 0x25daa8u: goto label_25daa8;
        case 0x25daacu: goto label_25daac;
        case 0x25dab0u: goto label_25dab0;
        case 0x25dab4u: goto label_25dab4;
        case 0x25dab8u: goto label_25dab8;
        case 0x25dabcu: goto label_25dabc;
        case 0x25dac0u: goto label_25dac0;
        case 0x25dac4u: goto label_25dac4;
        case 0x25dac8u: goto label_25dac8;
        case 0x25daccu: goto label_25dacc;
        case 0x25dad0u: goto label_25dad0;
        case 0x25dad4u: goto label_25dad4;
        case 0x25dad8u: goto label_25dad8;
        case 0x25dadcu: goto label_25dadc;
        case 0x25dae0u: goto label_25dae0;
        case 0x25dae4u: goto label_25dae4;
        case 0x25dae8u: goto label_25dae8;
        case 0x25daecu: goto label_25daec;
        case 0x25daf0u: goto label_25daf0;
        case 0x25daf4u: goto label_25daf4;
        case 0x25daf8u: goto label_25daf8;
        case 0x25dafcu: goto label_25dafc;
        case 0x25db00u: goto label_25db00;
        case 0x25db04u: goto label_25db04;
        case 0x25db08u: goto label_25db08;
        case 0x25db0cu: goto label_25db0c;
        case 0x25db10u: goto label_25db10;
        case 0x25db14u: goto label_25db14;
        case 0x25db18u: goto label_25db18;
        case 0x25db1cu: goto label_25db1c;
        case 0x25db20u: goto label_25db20;
        case 0x25db24u: goto label_25db24;
        case 0x25db28u: goto label_25db28;
        case 0x25db2cu: goto label_25db2c;
        case 0x25db30u: goto label_25db30;
        case 0x25db34u: goto label_25db34;
        case 0x25db38u: goto label_25db38;
        case 0x25db3cu: goto label_25db3c;
        case 0x25db40u: goto label_25db40;
        case 0x25db44u: goto label_25db44;
        case 0x25db48u: goto label_25db48;
        case 0x25db4cu: goto label_25db4c;
        case 0x25db50u: goto label_25db50;
        case 0x25db54u: goto label_25db54;
        case 0x25db58u: goto label_25db58;
        case 0x25db5cu: goto label_25db5c;
        case 0x25db60u: goto label_25db60;
        case 0x25db64u: goto label_25db64;
        case 0x25db68u: goto label_25db68;
        case 0x25db6cu: goto label_25db6c;
        case 0x25db70u: goto label_25db70;
        case 0x25db74u: goto label_25db74;
        case 0x25db78u: goto label_25db78;
        case 0x25db7cu: goto label_25db7c;
        case 0x25db80u: goto label_25db80;
        case 0x25db84u: goto label_25db84;
        case 0x25db88u: goto label_25db88;
        case 0x25db8cu: goto label_25db8c;
        case 0x25db90u: goto label_25db90;
        case 0x25db94u: goto label_25db94;
        case 0x25db98u: goto label_25db98;
        case 0x25db9cu: goto label_25db9c;
        case 0x25dba0u: goto label_25dba0;
        case 0x25dba4u: goto label_25dba4;
        case 0x25dba8u: goto label_25dba8;
        case 0x25dbacu: goto label_25dbac;
        case 0x25dbb0u: goto label_25dbb0;
        case 0x25dbb4u: goto label_25dbb4;
        case 0x25dbb8u: goto label_25dbb8;
        case 0x25dbbcu: goto label_25dbbc;
        case 0x25dbc0u: goto label_25dbc0;
        case 0x25dbc4u: goto label_25dbc4;
        case 0x25dbc8u: goto label_25dbc8;
        case 0x25dbccu: goto label_25dbcc;
        case 0x25dbd0u: goto label_25dbd0;
        case 0x25dbd4u: goto label_25dbd4;
        case 0x25dbd8u: goto label_25dbd8;
        case 0x25dbdcu: goto label_25dbdc;
        case 0x25dbe0u: goto label_25dbe0;
        case 0x25dbe4u: goto label_25dbe4;
        case 0x25dbe8u: goto label_25dbe8;
        case 0x25dbecu: goto label_25dbec;
        case 0x25dbf0u: goto label_25dbf0;
        case 0x25dbf4u: goto label_25dbf4;
        case 0x25dbf8u: goto label_25dbf8;
        case 0x25dbfcu: goto label_25dbfc;
        case 0x25dc00u: goto label_25dc00;
        case 0x25dc04u: goto label_25dc04;
        case 0x25dc08u: goto label_25dc08;
        case 0x25dc0cu: goto label_25dc0c;
        case 0x25dc10u: goto label_25dc10;
        case 0x25dc14u: goto label_25dc14;
        case 0x25dc18u: goto label_25dc18;
        case 0x25dc1cu: goto label_25dc1c;
        case 0x25dc20u: goto label_25dc20;
        case 0x25dc24u: goto label_25dc24;
        case 0x25dc28u: goto label_25dc28;
        case 0x25dc2cu: goto label_25dc2c;
        case 0x25dc30u: goto label_25dc30;
        case 0x25dc34u: goto label_25dc34;
        case 0x25dc38u: goto label_25dc38;
        case 0x25dc3cu: goto label_25dc3c;
        case 0x25dc40u: goto label_25dc40;
        case 0x25dc44u: goto label_25dc44;
        case 0x25dc48u: goto label_25dc48;
        case 0x25dc4cu: goto label_25dc4c;
        case 0x25dc50u: goto label_25dc50;
        case 0x25dc54u: goto label_25dc54;
        case 0x25dc58u: goto label_25dc58;
        case 0x25dc5cu: goto label_25dc5c;
        case 0x25dc60u: goto label_25dc60;
        case 0x25dc64u: goto label_25dc64;
        case 0x25dc68u: goto label_25dc68;
        case 0x25dc6cu: goto label_25dc6c;
        case 0x25dc70u: goto label_25dc70;
        case 0x25dc74u: goto label_25dc74;
        case 0x25dc78u: goto label_25dc78;
        case 0x25dc7cu: goto label_25dc7c;
        case 0x25dc80u: goto label_25dc80;
        case 0x25dc84u: goto label_25dc84;
        case 0x25dc88u: goto label_25dc88;
        case 0x25dc8cu: goto label_25dc8c;
        case 0x25dc90u: goto label_25dc90;
        case 0x25dc94u: goto label_25dc94;
        case 0x25dc98u: goto label_25dc98;
        case 0x25dc9cu: goto label_25dc9c;
        case 0x25dca0u: goto label_25dca0;
        case 0x25dca4u: goto label_25dca4;
        case 0x25dca8u: goto label_25dca8;
        case 0x25dcacu: goto label_25dcac;
        case 0x25dcb0u: goto label_25dcb0;
        case 0x25dcb4u: goto label_25dcb4;
        case 0x25dcb8u: goto label_25dcb8;
        case 0x25dcbcu: goto label_25dcbc;
        case 0x25dcc0u: goto label_25dcc0;
        case 0x25dcc4u: goto label_25dcc4;
        case 0x25dcc8u: goto label_25dcc8;
        case 0x25dcccu: goto label_25dccc;
        case 0x25dcd0u: goto label_25dcd0;
        case 0x25dcd4u: goto label_25dcd4;
        case 0x25dcd8u: goto label_25dcd8;
        case 0x25dcdcu: goto label_25dcdc;
        case 0x25dce0u: goto label_25dce0;
        case 0x25dce4u: goto label_25dce4;
        case 0x25dce8u: goto label_25dce8;
        case 0x25dcecu: goto label_25dcec;
        case 0x25dcf0u: goto label_25dcf0;
        case 0x25dcf4u: goto label_25dcf4;
        case 0x25dcf8u: goto label_25dcf8;
        case 0x25dcfcu: goto label_25dcfc;
        case 0x25dd00u: goto label_25dd00;
        case 0x25dd04u: goto label_25dd04;
        case 0x25dd08u: goto label_25dd08;
        case 0x25dd0cu: goto label_25dd0c;
        case 0x25dd10u: goto label_25dd10;
        case 0x25dd14u: goto label_25dd14;
        case 0x25dd18u: goto label_25dd18;
        case 0x25dd1cu: goto label_25dd1c;
        case 0x25dd20u: goto label_25dd20;
        case 0x25dd24u: goto label_25dd24;
        case 0x25dd28u: goto label_25dd28;
        case 0x25dd2cu: goto label_25dd2c;
        case 0x25dd30u: goto label_25dd30;
        case 0x25dd34u: goto label_25dd34;
        case 0x25dd38u: goto label_25dd38;
        case 0x25dd3cu: goto label_25dd3c;
        case 0x25dd40u: goto label_25dd40;
        case 0x25dd44u: goto label_25dd44;
        case 0x25dd48u: goto label_25dd48;
        case 0x25dd4cu: goto label_25dd4c;
        case 0x25dd50u: goto label_25dd50;
        case 0x25dd54u: goto label_25dd54;
        case 0x25dd58u: goto label_25dd58;
        case 0x25dd5cu: goto label_25dd5c;
        case 0x25dd60u: goto label_25dd60;
        case 0x25dd64u: goto label_25dd64;
        case 0x25dd68u: goto label_25dd68;
        case 0x25dd6cu: goto label_25dd6c;
        case 0x25dd70u: goto label_25dd70;
        case 0x25dd74u: goto label_25dd74;
        case 0x25dd78u: goto label_25dd78;
        case 0x25dd7cu: goto label_25dd7c;
        case 0x25dd80u: goto label_25dd80;
        case 0x25dd84u: goto label_25dd84;
        case 0x25dd88u: goto label_25dd88;
        case 0x25dd8cu: goto label_25dd8c;
        case 0x25dd90u: goto label_25dd90;
        case 0x25dd94u: goto label_25dd94;
        case 0x25dd98u: goto label_25dd98;
        case 0x25dd9cu: goto label_25dd9c;
        case 0x25dda0u: goto label_25dda0;
        case 0x25dda4u: goto label_25dda4;
        case 0x25dda8u: goto label_25dda8;
        case 0x25ddacu: goto label_25ddac;
        case 0x25ddb0u: goto label_25ddb0;
        case 0x25ddb4u: goto label_25ddb4;
        case 0x25ddb8u: goto label_25ddb8;
        case 0x25ddbcu: goto label_25ddbc;
        case 0x25ddc0u: goto label_25ddc0;
        case 0x25ddc4u: goto label_25ddc4;
        case 0x25ddc8u: goto label_25ddc8;
        case 0x25ddccu: goto label_25ddcc;
        case 0x25ddd0u: goto label_25ddd0;
        case 0x25ddd4u: goto label_25ddd4;
        case 0x25ddd8u: goto label_25ddd8;
        case 0x25dddcu: goto label_25dddc;
        case 0x25dde0u: goto label_25dde0;
        case 0x25dde4u: goto label_25dde4;
        case 0x25dde8u: goto label_25dde8;
        case 0x25ddecu: goto label_25ddec;
        case 0x25ddf0u: goto label_25ddf0;
        case 0x25ddf4u: goto label_25ddf4;
        case 0x25ddf8u: goto label_25ddf8;
        case 0x25ddfcu: goto label_25ddfc;
        case 0x25de00u: goto label_25de00;
        case 0x25de04u: goto label_25de04;
        case 0x25de08u: goto label_25de08;
        case 0x25de0cu: goto label_25de0c;
        case 0x25de10u: goto label_25de10;
        case 0x25de14u: goto label_25de14;
        case 0x25de18u: goto label_25de18;
        case 0x25de1cu: goto label_25de1c;
        case 0x25de20u: goto label_25de20;
        case 0x25de24u: goto label_25de24;
        case 0x25de28u: goto label_25de28;
        case 0x25de2cu: goto label_25de2c;
        case 0x25de30u: goto label_25de30;
        case 0x25de34u: goto label_25de34;
        case 0x25de38u: goto label_25de38;
        case 0x25de3cu: goto label_25de3c;
        case 0x25de40u: goto label_25de40;
        case 0x25de44u: goto label_25de44;
        case 0x25de48u: goto label_25de48;
        case 0x25de4cu: goto label_25de4c;
        case 0x25de50u: goto label_25de50;
        case 0x25de54u: goto label_25de54;
        case 0x25de58u: goto label_25de58;
        case 0x25de5cu: goto label_25de5c;
        case 0x25de60u: goto label_25de60;
        case 0x25de64u: goto label_25de64;
        case 0x25de68u: goto label_25de68;
        case 0x25de6cu: goto label_25de6c;
        case 0x25de70u: goto label_25de70;
        case 0x25de74u: goto label_25de74;
        case 0x25de78u: goto label_25de78;
        case 0x25de7cu: goto label_25de7c;
        case 0x25de80u: goto label_25de80;
        case 0x25de84u: goto label_25de84;
        case 0x25de88u: goto label_25de88;
        case 0x25de8cu: goto label_25de8c;
        case 0x25de90u: goto label_25de90;
        case 0x25de94u: goto label_25de94;
        case 0x25de98u: goto label_25de98;
        case 0x25de9cu: goto label_25de9c;
        case 0x25dea0u: goto label_25dea0;
        case 0x25dea4u: goto label_25dea4;
        case 0x25dea8u: goto label_25dea8;
        case 0x25deacu: goto label_25deac;
        case 0x25deb0u: goto label_25deb0;
        case 0x25deb4u: goto label_25deb4;
        case 0x25deb8u: goto label_25deb8;
        case 0x25debcu: goto label_25debc;
        case 0x25dec0u: goto label_25dec0;
        case 0x25dec4u: goto label_25dec4;
        case 0x25dec8u: goto label_25dec8;
        case 0x25deccu: goto label_25decc;
        case 0x25ded0u: goto label_25ded0;
        case 0x25ded4u: goto label_25ded4;
        case 0x25ded8u: goto label_25ded8;
        case 0x25dedcu: goto label_25dedc;
        case 0x25dee0u: goto label_25dee0;
        case 0x25dee4u: goto label_25dee4;
        case 0x25dee8u: goto label_25dee8;
        case 0x25deecu: goto label_25deec;
        case 0x25def0u: goto label_25def0;
        case 0x25def4u: goto label_25def4;
        case 0x25def8u: goto label_25def8;
        case 0x25defcu: goto label_25defc;
        case 0x25df00u: goto label_25df00;
        case 0x25df04u: goto label_25df04;
        case 0x25df08u: goto label_25df08;
        case 0x25df0cu: goto label_25df0c;
        case 0x25df10u: goto label_25df10;
        case 0x25df14u: goto label_25df14;
        case 0x25df18u: goto label_25df18;
        case 0x25df1cu: goto label_25df1c;
        case 0x25df20u: goto label_25df20;
        case 0x25df24u: goto label_25df24;
        case 0x25df28u: goto label_25df28;
        case 0x25df2cu: goto label_25df2c;
        case 0x25df30u: goto label_25df30;
        case 0x25df34u: goto label_25df34;
        case 0x25df38u: goto label_25df38;
        case 0x25df3cu: goto label_25df3c;
        case 0x25df40u: goto label_25df40;
        case 0x25df44u: goto label_25df44;
        case 0x25df48u: goto label_25df48;
        case 0x25df4cu: goto label_25df4c;
        case 0x25df50u: goto label_25df50;
        case 0x25df54u: goto label_25df54;
        case 0x25df58u: goto label_25df58;
        case 0x25df5cu: goto label_25df5c;
        case 0x25df60u: goto label_25df60;
        case 0x25df64u: goto label_25df64;
        case 0x25df68u: goto label_25df68;
        case 0x25df6cu: goto label_25df6c;
        case 0x25df70u: goto label_25df70;
        case 0x25df74u: goto label_25df74;
        case 0x25df78u: goto label_25df78;
        case 0x25df7cu: goto label_25df7c;
        case 0x25df80u: goto label_25df80;
        case 0x25df84u: goto label_25df84;
        case 0x25df88u: goto label_25df88;
        case 0x25df8cu: goto label_25df8c;
        case 0x25df90u: goto label_25df90;
        case 0x25df94u: goto label_25df94;
        case 0x25df98u: goto label_25df98;
        case 0x25df9cu: goto label_25df9c;
        case 0x25dfa0u: goto label_25dfa0;
        case 0x25dfa4u: goto label_25dfa4;
        case 0x25dfa8u: goto label_25dfa8;
        case 0x25dfacu: goto label_25dfac;
        case 0x25dfb0u: goto label_25dfb0;
        case 0x25dfb4u: goto label_25dfb4;
        case 0x25dfb8u: goto label_25dfb8;
        case 0x25dfbcu: goto label_25dfbc;
        case 0x25dfc0u: goto label_25dfc0;
        case 0x25dfc4u: goto label_25dfc4;
        case 0x25dfc8u: goto label_25dfc8;
        case 0x25dfccu: goto label_25dfcc;
        case 0x25dfd0u: goto label_25dfd0;
        case 0x25dfd4u: goto label_25dfd4;
        case 0x25dfd8u: goto label_25dfd8;
        case 0x25dfdcu: goto label_25dfdc;
        case 0x25dfe0u: goto label_25dfe0;
        case 0x25dfe4u: goto label_25dfe4;
        case 0x25dfe8u: goto label_25dfe8;
        case 0x25dfecu: goto label_25dfec;
        case 0x25dff0u: goto label_25dff0;
        case 0x25dff4u: goto label_25dff4;
        case 0x25dff8u: goto label_25dff8;
        case 0x25dffcu: goto label_25dffc;
        case 0x25e000u: goto label_25e000;
        case 0x25e004u: goto label_25e004;
        case 0x25e008u: goto label_25e008;
        case 0x25e00cu: goto label_25e00c;
        case 0x25e010u: goto label_25e010;
        case 0x25e014u: goto label_25e014;
        default: break;
    }

    ctx->pc = 0x25d950u;

label_25d950:
    // 0x25d950: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x25d950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
label_25d954:
    // 0x25d954: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x25d954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
label_25d958:
    // 0x25d958: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x25d958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
label_25d95c:
    // 0x25d95c: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x25d95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
label_25d960:
    // 0x25d960: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x25d960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
label_25d964:
    // 0x25d964: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x25d964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
label_25d968:
    // 0x25d968: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x25d968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
label_25d96c:
    // 0x25d96c: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x25d96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
label_25d970:
    // 0x25d970: 0x7fbe0140  sq          $fp, 0x140($sp)
    ctx->pc = 0x25d970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 30));
label_25d974:
    // 0x25d974: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x25d974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
label_25d978:
    // 0x25d978: 0xe7b901f8  swc1        $f25, 0x1F8($sp)
    ctx->pc = 0x25d978u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 504), bits); }
label_25d97c:
    // 0x25d97c: 0xe7b801f0  swc1        $f24, 0x1F0($sp)
    ctx->pc = 0x25d97cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
label_25d980:
    // 0x25d980: 0xe7b701e8  swc1        $f23, 0x1E8($sp)
    ctx->pc = 0x25d980u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
label_25d984:
    // 0x25d984: 0xe7b601e0  swc1        $f22, 0x1E0($sp)
    ctx->pc = 0x25d984u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
label_25d988:
    // 0x25d988: 0xe7b501d8  swc1        $f21, 0x1D8($sp)
    ctx->pc = 0x25d988u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 472), bits); }
label_25d98c:
    // 0x25d98c: 0xe7b401d0  swc1        $f20, 0x1D0($sp)
    ctx->pc = 0x25d98cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
label_25d990:
    // 0x25d990: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x25d990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
label_25d994:
    // 0x25d994: 0x8c970000  lw          $s7, 0x0($a0)
    ctx->pc = 0x25d994u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25d998:
    // 0x25d998: 0x12e0018d  beqz        $s7, . + 4 + (0x18D << 2)
label_25d99c:
    if (ctx->pc == 0x25D99Cu) {
        ctx->pc = 0x25D99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D998u;
        // 0x25d99c: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D9A0u;
        goto label_25d9a0;
    }
    ctx->pc = 0x25D998u;
    {
        const bool branch_taken_0x25d998 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D998u;
        // 0x25d99c: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d998) {
            ctx->pc = 0x25DFD0u;
            goto label_25dfd0;
        }
    }
    ctx->pc = 0x25D9A0u;
label_25d9a0:
    // 0x25d9a0: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x25d9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_25d9a4:
    // 0x25d9a4: 0x0  nop
    ctx->pc = 0x25d9a4u;
    // NOP
label_25d9a8:
    // 0x25d9a8: 0x26e2fff8  addiu       $v0, $s7, -0x8
    ctx->pc = 0x25d9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967288));
label_25d9ac:
    // 0x25d9ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25d9acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25d9b0:
    // 0x25d9b0: 0x57880b  movn        $s1, $v0, $s7
    ctx->pc = 0x25d9b0u;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_25d9b4:
    // 0x25d9b4: 0xafa30124  sw          $v1, 0x124($sp)
    ctx->pc = 0x25d9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 3));
label_25d9b8:
    // 0x25d9b8: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x25d9b8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_25d9bc:
    // 0x25d9bc: 0xc08e210  jal         func_238840
label_25d9c0:
    if (ctx->pc == 0x25D9C0u) {
        ctx->pc = 0x25D9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D9BCu;
        // 0x25d9c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D9C4u;
        goto label_25d9c4;
    }
    ctx->pc = 0x25D9BCu;
    SET_GPR_U32(ctx, 31, 0x25D9C4u);
    ctx->pc = 0x25D9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D9BCu;
    // 0x25d9c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238840u, 0x25D9BCu, 0x25D9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D9C4u;
label_25d9c4:
    // 0x25d9c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x25d9c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25d9c8:
    // 0x25d9c8: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x25d9c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_25d9cc:
    // 0x25d9cc: 0x1440017e  bnez        $v0, . + 4 + (0x17E << 2)
label_25d9d0:
    if (ctx->pc == 0x25D9D0u) {
        ctx->pc = 0x25D9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D9CCu;
        // 0x25d9d0: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D9D4u;
        goto label_25d9d4;
    }
    ctx->pc = 0x25D9CCu;
    {
        const bool branch_taken_0x25d9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D9CCu;
        // 0x25d9d0: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d9cc) {
            ctx->pc = 0x25DFC8u;
            goto label_25dfc8;
        }
    }
    ctx->pc = 0x25D9D4u;
label_25d9d4:
    // 0x25d9d4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25d9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25d9d8:
    // 0x25d9d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_25d9dc:
    if (ctx->pc == 0x25D9DCu) {
        ctx->pc = 0x25D9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D9D8u;
        // 0x25d9dc: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D9E0u;
        goto label_25d9e0;
    }
    ctx->pc = 0x25D9D8u;
    {
        const bool branch_taken_0x25d9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D9D8u;
        // 0x25d9dc: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d9d8) {
            ctx->pc = 0x25DA00u;
            goto label_25da00;
        }
    }
    ctx->pc = 0x25D9E0u;
label_25d9e0:
    // 0x25d9e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25d9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25d9e4:
    // 0x25d9e4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x25d9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_25d9e8:
    // 0x25d9e8: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x25d9e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_25d9ec:
    // 0x25d9ec: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x25d9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_25d9f0:
    // 0x25d9f0: 0x40f809  jalr        $v0
label_25d9f4:
    if (ctx->pc == 0x25D9F4u) {
        ctx->pc = 0x25D9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D9F0u;
        // 0x25d9f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25D9F8u;
        goto label_25d9f8;
    }
    ctx->pc = 0x25D9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25D9F8u);
        ctx->pc = 0x25D9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D9F0u;
        // 0x25d9f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D9F0u, 0x25D9F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25D9F8u;
label_25d9f8:
    // 0x25d9f8: 0x10000173  b           . + 4 + (0x173 << 2)
label_25d9fc:
    if (ctx->pc == 0x25D9FCu) {
        ctx->pc = 0x25D9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D9F8u;
        // 0x25d9fc: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DA00u;
        goto label_25da00;
    }
    ctx->pc = 0x25D9F8u;
    {
        const bool branch_taken_0x25d9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D9F8u;
        // 0x25d9fc: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d9f8) {
            ctx->pc = 0x25DFC8u;
            goto label_25dfc8;
        }
    }
    ctx->pc = 0x25DA00u;
label_25da00:
    // 0x25da00: 0xc08fb18  jal         func_23EC60
label_25da04:
    if (ctx->pc == 0x25DA04u) {
        ctx->pc = 0x25DA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA00u;
        // 0x25da04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DA08u;
        goto label_25da08;
    }
    ctx->pc = 0x25DA00u;
    SET_GPR_U32(ctx, 31, 0x25DA08u);
    ctx->pc = 0x25DA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DA00u;
    // 0x25da04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC60u, 0x25DA00u, 0x25DA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DA08u;
label_25da08:
    // 0x25da08: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25da08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25da0c:
    // 0x25da0c: 0x1260016e  beqz        $s3, . + 4 + (0x16E << 2)
label_25da10:
    if (ctx->pc == 0x25DA10u) {
        ctx->pc = 0x25DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA0Cu;
        // 0x25da10: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DA14u;
        goto label_25da14;
    }
    ctx->pc = 0x25DA0Cu;
    {
        const bool branch_taken_0x25da0c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA0Cu;
        // 0x25da10: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25da0c) {
            ctx->pc = 0x25DFC8u;
            goto label_25dfc8;
        }
    }
    ctx->pc = 0x25DA14u;
label_25da14:
    // 0x25da14: 0xc08fb1c  jal         func_23EC70
label_25da18:
    if (ctx->pc == 0x25DA18u) {
        ctx->pc = 0x25DA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA14u;
        // 0x25da18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DA1Cu;
        goto label_25da1c;
    }
    ctx->pc = 0x25DA14u;
    SET_GPR_U32(ctx, 31, 0x25DA1Cu);
    ctx->pc = 0x25DA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DA14u;
    // 0x25da18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC70u, 0x25DA14u, 0x25DA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DA1Cu;
label_25da1c:
    // 0x25da1c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25da1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_25da20:
    // 0x25da20: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x25da20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_25da24:
    // 0x25da24: 0x0  nop
    ctx->pc = 0x25da24u;
    // NOP
label_25da28:
    // 0x25da28: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
label_25da2c:
    if (ctx->pc == 0x25DA2Cu) {
        ctx->pc = 0x25DA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA28u;
        // 0x25da2c: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DA30u;
        goto label_25da30;
    }
    ctx->pc = 0x25DA28u;
    {
        const bool branch_taken_0x25da28 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x25da28) {
            ctx->pc = 0x25DA2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25DA28u;
            // 0x25da2c: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25DA44u;
            goto label_25da44;
        }
    }
    ctx->pc = 0x25DA30u;
label_25da30:
    // 0x25da30: 0xc04c0ae  jal         func_1302B8
label_25da34:
    if (ctx->pc == 0x25DA34u) {
        ctx->pc = 0x25DA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA30u;
        // 0x25da34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DA38u;
        goto label_25da38;
    }
    ctx->pc = 0x25DA30u;
    SET_GPR_U32(ctx, 31, 0x25DA38u);
    ctx->pc = 0x25DA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DA30u;
    // 0x25da34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1302B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1302B8u, 0x25DA30u, 0x25DA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DA38u;
label_25da38:
    // 0x25da38: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_25da3c:
    if (ctx->pc == 0x25DA3Cu) {
        ctx->pc = 0x25DA40u;
        goto label_25da40;
    }
    ctx->pc = 0x25DA38u;
    {
        const bool branch_taken_0x25da38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25da38) {
            ctx->pc = 0x25DA50u;
            goto label_25da50;
        }
    }
    ctx->pc = 0x25DA40u;
label_25da40:
    // 0x25da40: 0x8e2200bc  lw          $v0, 0xBC($s1)
    ctx->pc = 0x25da40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
label_25da44:
    // 0x25da44: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x25da44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_25da48:
    // 0x25da48: 0x1000015e  b           . + 4 + (0x15E << 2)
label_25da4c:
    if (ctx->pc == 0x25DA4Cu) {
        ctx->pc = 0x25DA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA48u;
        // 0x25da4c: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DA50u;
        goto label_25da50;
    }
    ctx->pc = 0x25DA48u;
    {
        const bool branch_taken_0x25da48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA48u;
        // 0x25da4c: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25da48) {
            ctx->pc = 0x25DFC4u;
            goto label_25dfc4;
        }
    }
    ctx->pc = 0x25DA50u;
label_25da50:
    // 0x25da50: 0xc048ac0  jal         func_122B00
label_25da54:
    if (ctx->pc == 0x25DA54u) {
        ctx->pc = 0x25DA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA50u;
        // 0x25da54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DA58u;
        goto label_25da58;
    }
    ctx->pc = 0x25DA50u;
    SET_GPR_U32(ctx, 31, 0x25DA58u);
    ctx->pc = 0x25DA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DA50u;
    // 0x25da54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122B00u, 0x25DA50u, 0x25DA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DA58u;
label_25da58:
    // 0x25da58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25da58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25da5c:
    // 0x25da5c: 0x12000157  beqz        $s0, . + 4 + (0x157 << 2)
label_25da60:
    if (ctx->pc == 0x25DA60u) {
        ctx->pc = 0x25DA64u;
        goto label_25da64;
    }
    ctx->pc = 0x25DA5Cu;
    {
        const bool branch_taken_0x25da5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25da5c) {
            ctx->pc = 0x25DFBCu;
            goto label_25dfbc;
        }
    }
    ctx->pc = 0x25DA64u;
label_25da64:
    // 0x25da64: 0xc049468  jal         func_1251A0
label_25da68:
    if (ctx->pc == 0x25DA68u) {
        ctx->pc = 0x25DA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA64u;
        // 0x25da68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DA6Cu;
        goto label_25da6c;
    }
    ctx->pc = 0x25DA64u;
    SET_GPR_U32(ctx, 31, 0x25DA6Cu);
    ctx->pc = 0x25DA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DA64u;
    // 0x25da68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1251A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1251A0u, 0x25DA64u, 0x25DA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DA6Cu;
label_25da6c:
    // 0x25da6c: 0xc08fb1a  jal         func_23EC68
label_25da70:
    if (ctx->pc == 0x25DA70u) {
        ctx->pc = 0x25DA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA6Cu;
        // 0x25da70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DA74u;
        goto label_25da74;
    }
    ctx->pc = 0x25DA6Cu;
    SET_GPR_U32(ctx, 31, 0x25DA74u);
    ctx->pc = 0x25DA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DA6Cu;
    // 0x25da70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC68u, 0x25DA6Cu, 0x25DA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DA74u;
label_25da74:
    // 0x25da74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25da74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25da78:
    // 0x25da78: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_25da7c:
    if (ctx->pc == 0x25DA7Cu) {
        ctx->pc = 0x25DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA78u;
        // 0x25da7c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DA80u;
        goto label_25da80;
    }
    ctx->pc = 0x25DA78u;
    {
        const bool branch_taken_0x25da78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA78u;
        // 0x25da7c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25da78) {
            ctx->pc = 0x25DA90u;
            goto label_25da90;
        }
    }
    ctx->pc = 0x25DA80u;
label_25da80:
    // 0x25da80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25da80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25da84:
    // 0x25da84: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x25da84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_25da88:
    // 0x25da88: 0xc04bb6a  jal         func_12EDA8
label_25da8c:
    if (ctx->pc == 0x25DA8Cu) {
        ctx->pc = 0x25DA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA88u;
        // 0x25da8c: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DA90u;
        goto label_25da90;
    }
    ctx->pc = 0x25DA88u;
    SET_GPR_U32(ctx, 31, 0x25DA90u);
    ctx->pc = 0x25DA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DA88u;
    // 0x25da8c: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EDA8u, 0x25DA88u, 0x25DA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DA90u;
label_25da90:
    // 0x25da90: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
label_25da94:
    if (ctx->pc == 0x25DA94u) {
        ctx->pc = 0x25DA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA90u;
        // 0x25da94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DA98u;
        goto label_25da98;
    }
    ctx->pc = 0x25DA90u;
    {
        const bool branch_taken_0x25da90 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA90u;
        // 0x25da94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25da90) {
            ctx->pc = 0x25DAB0u;
            goto label_25dab0;
        }
    }
    ctx->pc = 0x25DA98u;
label_25da98:
    // 0x25da98: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x25da98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_25da9c:
    // 0x25da9c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_25daa0:
    if (ctx->pc == 0x25DAA0u) {
        ctx->pc = 0x25DAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA9Cu;
        // 0x25daa0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DAA4u;
        goto label_25daa4;
    }
    ctx->pc = 0x25DA9Cu;
    {
        const bool branch_taken_0x25da9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DA9Cu;
        // 0x25daa0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25da9c) {
            ctx->pc = 0x25DAB4u;
            goto label_25dab4;
        }
    }
    ctx->pc = 0x25DAA4u;
label_25daa4:
    // 0x25daa4: 0xc04bc76  jal         func_12F1D8
label_25daa8:
    if (ctx->pc == 0x25DAA8u) {
        ctx->pc = 0x25DAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DAA4u;
        // 0x25daa8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DAACu;
        goto label_25daac;
    }
    ctx->pc = 0x25DAA4u;
    SET_GPR_U32(ctx, 31, 0x25DAACu);
    ctx->pc = 0x25DAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DAA4u;
    // 0x25daa8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F1D8u, 0x25DAA4u, 0x25DAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DAACu;
label_25daac:
    // 0x25daac: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x25daacu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_25dab0:
    // 0x25dab0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x25dab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_25dab4:
    // 0x25dab4: 0x4490a000  mtc1        $s0, $f20
    ctx->pc = 0x25dab4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_25dab8:
    // 0x25dab8: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x25dab8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_25dabc:
    // 0x25dabc: 0xc440c658  lwc1        $f0, -0x39A8($v0)
    ctx->pc = 0x25dabcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25dac0:
    // 0x25dac0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x25dac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_25dac4:
    // 0x25dac4: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25dac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25dac8:
    // 0x25dac8: 0x46140603  div.s       $f24, $f0, $f20
    ctx->pc = 0x25dac8u;
    ctx->f[24] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_25dacc:
    // 0x25dacc: 0x8e3600c4  lw          $s6, 0xC4($s1)
    ctx->pc = 0x25daccu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
label_25dad0:
    // 0x25dad0: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x25dad0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_25dad4:
    // 0x25dad4: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x25dad4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_25dad8:
    // 0x25dad8: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x25dad8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_25dadc:
    // 0x25dadc: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x25dadcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
label_25dae0:
    // 0x25dae0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x25dae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_25dae4:
    // 0x25dae4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x25dae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25dae8:
    // 0x25dae8: 0x0  nop
    ctx->pc = 0x25dae8u;
    // NOP
label_25daec:
    // 0x25daec: 0x0  nop
    ctx->pc = 0x25daecu;
    // NOP
label_25daf0:
    // 0x25daf0: 0x0  nop
    ctx->pc = 0x25daf0u;
    // NOP
label_25daf4:
    // 0x25daf4: 0x0  nop
    ctx->pc = 0x25daf4u;
    // NOP
label_25daf8:
    // 0x25daf8: 0x0  nop
    ctx->pc = 0x25daf8u;
    // NOP
label_25dafc:
    // 0x25dafc: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
label_25db00:
    if (ctx->pc == 0x25DB00u) {
        ctx->pc = 0x25DB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DAFCu;
        // 0x25db00: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DB04u;
        goto label_25db04;
    }
    ctx->pc = 0x25DAFCu;
    {
        const bool branch_taken_0x25dafc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x25dafc) {
            ctx->pc = 0x25DB00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25DAFCu;
            // 0x25db00: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25DAE8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_25dae8;
        }
    }
    ctx->pc = 0x25DB04u;
label_25db04:
    // 0x25db04: 0x148000a0  bnez        $a0, . + 4 + (0xA0 << 2)
label_25db08:
    if (ctx->pc == 0x25DB08u) {
        ctx->pc = 0x25DB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DB04u;
        // 0x25db08: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DB0Cu;
        goto label_25db0c;
    }
    ctx->pc = 0x25DB04u;
    {
        const bool branch_taken_0x25db04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DB04u;
        // 0x25db08: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25db04) {
            ctx->pc = 0x25DD88u;
            goto label_25dd88;
        }
    }
    ctx->pc = 0x25DB0Cu;
label_25db0c:
    // 0x25db0c: 0x8fa20128  lw          $v0, 0x128($sp)
    ctx->pc = 0x25db0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_25db10:
    // 0x25db10: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
label_25db14:
    if (ctx->pc == 0x25DB14u) {
        ctx->pc = 0x25DB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DB10u;
        // 0x25db14: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DB18u;
        goto label_25db18;
    }
    ctx->pc = 0x25DB10u;
    {
        const bool branch_taken_0x25db10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DB10u;
        // 0x25db14: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25db10) {
            ctx->pc = 0x25DC20u;
            goto label_25dc20;
        }
    }
    ctx->pc = 0x25DB18u;
label_25db18:
    // 0x25db18: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25db18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25db1c:
    // 0x25db1c: 0xc056df8  jal         func_15B7E0
label_25db20:
    if (ctx->pc == 0x25DB20u) {
        ctx->pc = 0x25DB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DB1Cu;
        // 0x25db20: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DB24u;
        goto label_25db24;
    }
    ctx->pc = 0x25DB1Cu;
    SET_GPR_U32(ctx, 31, 0x25DB24u);
    ctx->pc = 0x25DB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DB1Cu;
    // 0x25db20: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25DB1Cu, 0x25DB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DB24u;
label_25db24:
    // 0x25db24: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25db24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25db28:
    // 0x25db28: 0x10400124  beqz        $v0, . + 4 + (0x124 << 2)
label_25db2c:
    if (ctx->pc == 0x25DB2Cu) {
        ctx->pc = 0x25DB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DB28u;
        // 0x25db2c: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DB30u;
        goto label_25db30;
    }
    ctx->pc = 0x25DB28u;
    {
        const bool branch_taken_0x25db28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DB28u;
        // 0x25db2c: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25db28) {
            ctx->pc = 0x25DFBCu;
            goto label_25dfbc;
        }
    }
    ctx->pc = 0x25DB30u;
label_25db30:
    // 0x25db30: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x25db30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_25db34:
    // 0x25db34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25db34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25db38:
    // 0x25db38: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x25db38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25db3c:
    // 0x25db3c: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x25db3cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_25db40:
    // 0x25db40: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25db40u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25db44:
    // 0x25db44: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x25db44u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_25db48:
    // 0x25db48: 0x30c30003  andi        $v1, $a2, 0x3
    ctx->pc = 0x25db48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_25db4c:
    // 0x25db4c: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x25db4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25db50:
    // 0x25db50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25db50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25db54:
    // 0x25db54: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25db54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25db58:
    // 0x25db58: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x25db58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_25db5c:
    // 0x25db5c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x25db5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_25db60:
    // 0x25db60: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x25db60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25db64:
    // 0x25db64: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25db64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25db68:
    // 0x25db68: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x25db68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_25db6c:
    // 0x25db6c: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25db6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25db70:
    // 0x25db70: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x25db70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_25db74:
    // 0x25db74: 0xc0494b8  jal         func_1252E0
label_25db78:
    if (ctx->pc == 0x25DB78u) {
        ctx->pc = 0x25DB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DB74u;
        // 0x25db78: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DB7Cu;
        goto label_25db7c;
    }
    ctx->pc = 0x25DB74u;
    SET_GPR_U32(ctx, 31, 0x25DB7Cu);
    ctx->pc = 0x25DB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DB74u;
    // 0x25db78: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1252E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1252E0u, 0x25DB74u, 0x25DB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DB7Cu;
label_25db7c:
    // 0x25db7c: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x25db7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_25db80:
    // 0x25db80: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x25db80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25db84:
    // 0x25db84: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25db84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25db88:
    // 0x25db88: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25db88u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25db8c:
    // 0x25db8c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25db8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25db90:
    // 0x25db90: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25db90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25db94:
    // 0x25db94: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25db94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25db98:
    // 0x25db98: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x25db98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_25db9c:
    // 0x25db9c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x25db9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25dba0:
    // 0x25dba0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25dba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25dba4:
    // 0x25dba4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25dba4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25dba8:
    // 0x25dba8: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x25dba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_25dbac:
    // 0x25dbac: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x25dbacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_25dbb0:
    // 0x25dbb0: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x25dbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_25dbb4:
    // 0x25dbb4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25dbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25dbb8:
    // 0x25dbb8: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x25dbb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_25dbbc:
    // 0x25dbbc: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25dbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25dbc0:
    // 0x25dbc0: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25dbc4:
    // 0x25dbc4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25dbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25dbc8:
    // 0x25dbc8: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25dbc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25dbcc:
    // 0x25dbcc: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x25dbccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
label_25dbd0:
    // 0x25dbd0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25dbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25dbd4:
    // 0x25dbd4: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x25dbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
label_25dbd8:
    // 0x25dbd8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_25dbdc:
    if (ctx->pc == 0x25DBDCu) {
        ctx->pc = 0x25DBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DBD8u;
        // 0x25dbdc: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DBE0u;
        goto label_25dbe0;
    }
    ctx->pc = 0x25DBD8u;
    {
        const bool branch_taken_0x25dbd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DBD8u;
        // 0x25dbdc: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dbd8) {
            ctx->pc = 0x25DC0Cu;
            goto label_25dc0c;
        }
    }
    ctx->pc = 0x25DBE0u;
label_25dbe0:
    // 0x25dbe0: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x25dbe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_25dbe4:
    // 0x25dbe4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_25dbe8:
    if (ctx->pc == 0x25DBE8u) {
        ctx->pc = 0x25DBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DBE4u;
        // 0x25dbe8: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DBECu;
        goto label_25dbec;
    }
    ctx->pc = 0x25DBE4u;
    {
        const bool branch_taken_0x25dbe4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DBE4u;
        // 0x25dbe8: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dbe4) {
            ctx->pc = 0x25DBF8u;
            goto label_25dbf8;
        }
    }
    ctx->pc = 0x25DBECu;
label_25dbec:
    // 0x25dbec: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25dbecu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25dbf0:
    // 0x25dbf0: 0xc0a24a5  jal         func_289294
label_25dbf4:
    if (ctx->pc == 0x25DBF4u) {
        ctx->pc = 0x25DBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DBF0u;
        // 0x25dbf4: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DBF8u;
        goto label_25dbf8;
    }
    ctx->pc = 0x25DBF0u;
    SET_GPR_U32(ctx, 31, 0x25DBF8u);
    ctx->pc = 0x25DBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DBF0u;
    // 0x25dbf4: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25DBF0u, 0x25DBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DBF8u;
label_25dbf8:
    // 0x25dbf8: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x25dbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_25dbfc:
    // 0x25dbfc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_25dc00:
    if (ctx->pc == 0x25DC00u) {
        ctx->pc = 0x25DC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DBFCu;
        // 0x25dc00: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DC04u;
        goto label_25dc04;
    }
    ctx->pc = 0x25DBFCu;
    {
        const bool branch_taken_0x25dbfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DBFCu;
        // 0x25dc00: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dbfc) {
            ctx->pc = 0x25DC10u;
            goto label_25dc10;
        }
    }
    ctx->pc = 0x25DC04u;
label_25dc04:
    // 0x25dc04: 0xc056dd2  jal         func_15B748
label_25dc08:
    if (ctx->pc == 0x25DC08u) {
        ctx->pc = 0x25DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC04u;
        // 0x25dc08: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DC0Cu;
        goto label_25dc0c;
    }
    ctx->pc = 0x25DC04u;
    SET_GPR_U32(ctx, 31, 0x25DC0Cu);
    ctx->pc = 0x25DC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DC04u;
    // 0x25dc08: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25DC04u, 0x25DC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DC0Cu;
label_25dc0c:
    // 0x25dc0c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25dc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25dc10:
    // 0x25dc10: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
label_25dc14:
    if (ctx->pc == 0x25DC14u) {
        ctx->pc = 0x25DC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC10u;
        // 0x25dc14: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DC18u;
        goto label_25dc18;
    }
    ctx->pc = 0x25DC10u;
    {
        const bool branch_taken_0x25dc10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC10u;
        // 0x25dc14: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dc10) {
            ctx->pc = 0x25DB30u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25db30;
        }
    }
    ctx->pc = 0x25DC18u;
label_25dc18:
    // 0x25dc18: 0x100000e8  b           . + 4 + (0xE8 << 2)
label_25dc1c:
    if (ctx->pc == 0x25DC1Cu) {
        ctx->pc = 0x25DC20u;
        goto label_25dc20;
    }
    ctx->pc = 0x25DC18u;
    {
        const bool branch_taken_0x25dc18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25dc18) {
            ctx->pc = 0x25DFBCu;
            goto label_25dfbc;
        }
    }
    ctx->pc = 0x25DC20u;
label_25dc20:
    // 0x25dc20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25dc20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25dc24:
    // 0x25dc24: 0xc056df8  jal         func_15B7E0
label_25dc28:
    if (ctx->pc == 0x25DC28u) {
        ctx->pc = 0x25DC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC24u;
        // 0x25dc28: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DC2Cu;
        goto label_25dc2c;
    }
    ctx->pc = 0x25DC24u;
    SET_GPR_U32(ctx, 31, 0x25DC2Cu);
    ctx->pc = 0x25DC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DC24u;
    // 0x25dc28: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25DC24u, 0x25DC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DC2Cu;
label_25dc2c:
    // 0x25dc2c: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25dc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25dc30:
    // 0x25dc30: 0x104000e2  beqz        $v0, . + 4 + (0xE2 << 2)
label_25dc34:
    if (ctx->pc == 0x25DC34u) {
        ctx->pc = 0x25DC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC30u;
        // 0x25dc34: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DC38u;
        goto label_25dc38;
    }
    ctx->pc = 0x25DC30u;
    {
        const bool branch_taken_0x25dc30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC30u;
        // 0x25dc34: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dc30) {
            ctx->pc = 0x25DFBCu;
            goto label_25dfbc;
        }
    }
    ctx->pc = 0x25DC38u;
label_25dc38:
    // 0x25dc38: 0x27b20090  addiu       $s2, $sp, 0x90
    ctx->pc = 0x25dc38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_25dc3c:
    // 0x25dc3c: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25dc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25dc40:
    // 0x25dc40: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x25dc40u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_25dc44:
    // 0x25dc44: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x25dc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_25dc48:
    // 0x25dc48: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x25dc48u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_25dc4c:
    // 0x25dc4c: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x25dc4cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25dc50:
    // 0x25dc50: 0x30c20003  andi        $v0, $a2, 0x3
    ctx->pc = 0x25dc50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_25dc54:
    // 0x25dc54: 0x30a30003  andi        $v1, $a1, 0x3
    ctx->pc = 0x25dc54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25dc58:
    // 0x25dc58: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25dc58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25dc5c:
    // 0x25dc5c: 0x30e40003  andi        $a0, $a3, 0x3
    ctx->pc = 0x25dc5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
label_25dc60:
    // 0x25dc60: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x25dc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_25dc64:
    // 0x25dc64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25dc64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25dc68:
    // 0x25dc68: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x25dc68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_25dc6c:
    // 0x25dc6c: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x25dc6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25dc70:
    // 0x25dc70: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x25dc70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_25dc74:
    // 0x25dc74: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x25dc74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25dc78:
    // 0x25dc78: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x25dc78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_25dc7c:
    // 0x25dc7c: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x25dc7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_25dc80:
    // 0x25dc80: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x25dc80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25dc84:
    // 0x25dc84: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25dc84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25dc88:
    // 0x25dc88: 0x30e700f0  andi        $a3, $a3, 0xF0
    ctx->pc = 0x25dc88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)240);
label_25dc8c:
    // 0x25dc8c: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x25dc8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_25dc90:
    // 0x25dc90: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x25dc90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_25dc94:
    // 0x25dc94: 0x12c0000c  beqz        $s6, . + 4 + (0xC << 2)
label_25dc98:
    if (ctx->pc == 0x25DC98u) {
        ctx->pc = 0x25DC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC94u;
        // 0x25dc98: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DC9Cu;
        goto label_25dc9c;
    }
    ctx->pc = 0x25DC94u;
    {
        const bool branch_taken_0x25dc94 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DC94u;
        // 0x25dc98: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dc94) {
            ctx->pc = 0x25DCC8u;
            goto label_25dcc8;
        }
    }
    ctx->pc = 0x25DC9Cu;
label_25dc9c:
    // 0x25dc9c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x25dc9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25dca0:
    // 0x25dca0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25dca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25dca4:
    // 0x25dca4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25dca4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25dca8:
    // 0x25dca8: 0xc0494b8  jal         func_1252E0
label_25dcac:
    if (ctx->pc == 0x25DCACu) {
        ctx->pc = 0x25DCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DCA8u;
        // 0x25dcac: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DCB0u;
        goto label_25dcb0;
    }
    ctx->pc = 0x25DCA8u;
    SET_GPR_U32(ctx, 31, 0x25DCB0u);
    ctx->pc = 0x25DCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DCA8u;
    // 0x25dcac: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1252E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1252E0u, 0x25DCA8u, 0x25DCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DCB0u;
label_25dcb0:
    // 0x25dcb0: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x25dcb0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_25dcb4:
    // 0x25dcb4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x25dcb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25dcb8:
    // 0x25dcb8: 0x2c0f809  jalr        $s6
label_25dcbc:
    if (ctx->pc == 0x25DCBCu) {
        ctx->pc = 0x25DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DCB8u;
        // 0x25dcbc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DCC0u;
        goto label_25dcc0;
    }
    ctx->pc = 0x25DCB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x25DCC0u);
        ctx->pc = 0x25DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DCB8u;
        // 0x25dcbc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DCB8u, 0x25DCC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25DCC0u;
label_25dcc0:
    // 0x25dcc0: 0x10000007  b           . + 4 + (0x7 << 2)
label_25dcc4:
    if (ctx->pc == 0x25DCC4u) {
        ctx->pc = 0x25DCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DCC0u;
        // 0x25dcc4: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DCC8u;
        goto label_25dcc8;
    }
    ctx->pc = 0x25DCC0u;
    {
        const bool branch_taken_0x25dcc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DCC0u;
        // 0x25dcc4: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dcc0) {
            ctx->pc = 0x25DCE0u;
            goto label_25dce0;
        }
    }
    ctx->pc = 0x25DCC8u;
label_25dcc8:
    // 0x25dcc8: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x25dcc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25dccc:
    // 0x25dccc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25dcccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25dcd0:
    // 0x25dcd0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x25dcd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25dcd4:
    // 0x25dcd4: 0xc0494b8  jal         func_1252E0
label_25dcd8:
    if (ctx->pc == 0x25DCD8u) {
        ctx->pc = 0x25DCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DCD4u;
        // 0x25dcd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DCDCu;
        goto label_25dcdc;
    }
    ctx->pc = 0x25DCD4u;
    SET_GPR_U32(ctx, 31, 0x25DCDCu);
    ctx->pc = 0x25DCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DCD4u;
    // 0x25dcd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1252E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1252E0u, 0x25DCD4u, 0x25DCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DCDCu;
label_25dcdc:
    // 0x25dcdc: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x25dcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_25dce0:
    // 0x25dce0: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25dce0u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25dce4:
    // 0x25dce4: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x25dce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25dce8:
    // 0x25dce8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25dce8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25dcec:
    // 0x25dcec: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25dcecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25dcf0:
    // 0x25dcf0: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25dcf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25dcf4:
    // 0x25dcf4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25dcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25dcf8:
    // 0x25dcf8: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25dcf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25dcfc:
    // 0x25dcfc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x25dcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_25dd00:
    // 0x25dd00: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25dd00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25dd04:
    // 0x25dd04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25dd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25dd08:
    // 0x25dd08: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25dd08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25dd0c:
    // 0x25dd0c: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x25dd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_25dd10:
    // 0x25dd10: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x25dd10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_25dd14:
    // 0x25dd14: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x25dd14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_25dd18:
    // 0x25dd18: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25dd18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25dd1c:
    // 0x25dd1c: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x25dd1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_25dd20:
    // 0x25dd20: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25dd20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25dd24:
    // 0x25dd24: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25dd24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25dd28:
    // 0x25dd28: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25dd28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25dd2c:
    // 0x25dd2c: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25dd2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25dd30:
    // 0x25dd30: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x25dd30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
label_25dd34:
    // 0x25dd34: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25dd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25dd38:
    // 0x25dd38: 0xafa60094  sw          $a2, 0x94($sp)
    ctx->pc = 0x25dd38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 6));
label_25dd3c:
    // 0x25dd3c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_25dd40:
    if (ctx->pc == 0x25DD40u) {
        ctx->pc = 0x25DD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD3Cu;
        // 0x25dd40: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DD44u;
        goto label_25dd44;
    }
    ctx->pc = 0x25DD3Cu;
    {
        const bool branch_taken_0x25dd3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD3Cu;
        // 0x25dd40: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dd3c) {
            ctx->pc = 0x25DD74u;
            goto label_25dd74;
        }
    }
    ctx->pc = 0x25DD44u;
label_25dd44:
    // 0x25dd44: 0x8fa600c4  lw          $a2, 0xC4($sp)
    ctx->pc = 0x25dd44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_25dd48:
    // 0x25dd48: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_25dd4c:
    if (ctx->pc == 0x25DD4Cu) {
        ctx->pc = 0x25DD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD48u;
        // 0x25dd4c: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DD50u;
        goto label_25dd50;
    }
    ctx->pc = 0x25DD48u;
    {
        const bool branch_taken_0x25dd48 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD48u;
        // 0x25dd4c: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dd48) {
            ctx->pc = 0x25DD60u;
            goto label_25dd60;
        }
    }
    ctx->pc = 0x25DD50u;
label_25dd50:
    // 0x25dd50: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25dd50u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25dd54:
    // 0x25dd54: 0xc0a24a5  jal         func_289294
label_25dd58:
    if (ctx->pc == 0x25DD58u) {
        ctx->pc = 0x25DD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD54u;
        // 0x25dd58: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DD5Cu;
        goto label_25dd5c;
    }
    ctx->pc = 0x25DD54u;
    SET_GPR_U32(ctx, 31, 0x25DD5Cu);
    ctx->pc = 0x25DD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DD54u;
    // 0x25dd58: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25DD54u, 0x25DD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DD5Cu;
label_25dd5c:
    // 0x25dd5c: 0x0  nop
    ctx->pc = 0x25dd5cu;
    // NOP
label_25dd60:
    // 0x25dd60: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x25dd60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_25dd64:
    // 0x25dd64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_25dd68:
    if (ctx->pc == 0x25DD68u) {
        ctx->pc = 0x25DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD64u;
        // 0x25dd68: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DD6Cu;
        goto label_25dd6c;
    }
    ctx->pc = 0x25DD64u;
    {
        const bool branch_taken_0x25dd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD64u;
        // 0x25dd68: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dd64) {
            ctx->pc = 0x25DD78u;
            goto label_25dd78;
        }
    }
    ctx->pc = 0x25DD6Cu;
label_25dd6c:
    // 0x25dd6c: 0xc056dd2  jal         func_15B748
label_25dd70:
    if (ctx->pc == 0x25DD70u) {
        ctx->pc = 0x25DD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD6Cu;
        // 0x25dd70: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DD74u;
        goto label_25dd74;
    }
    ctx->pc = 0x25DD6Cu;
    SET_GPR_U32(ctx, 31, 0x25DD74u);
    ctx->pc = 0x25DD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DD6Cu;
    // 0x25dd70: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25DD6Cu, 0x25DD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DD74u;
label_25dd74:
    // 0x25dd74: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25dd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25dd78:
    // 0x25dd78: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
label_25dd7c:
    if (ctx->pc == 0x25DD7Cu) {
        ctx->pc = 0x25DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD78u;
        // 0x25dd7c: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DD80u;
        goto label_25dd80;
    }
    ctx->pc = 0x25DD78u;
    {
        const bool branch_taken_0x25dd78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD78u;
        // 0x25dd7c: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dd78) {
            ctx->pc = 0x25DC38u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25dc38;
        }
    }
    ctx->pc = 0x25DD80u;
label_25dd80:
    // 0x25dd80: 0x1000008e  b           . + 4 + (0x8E << 2)
label_25dd84:
    if (ctx->pc == 0x25DD84u) {
        ctx->pc = 0x25DD88u;
        goto label_25dd88;
    }
    ctx->pc = 0x25DD80u;
    {
        const bool branch_taken_0x25dd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25dd80) {
            ctx->pc = 0x25DFBCu;
            goto label_25dfbc;
        }
    }
    ctx->pc = 0x25DD88u;
label_25dd88:
    // 0x25dd88: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x25dd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_25dd8c:
    // 0x25dd8c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x25dd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_25dd90:
    // 0x25dd90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25dd90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25dd94:
    // 0x25dd94: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x25dd94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_25dd98:
    // 0x25dd98: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x25dd98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_25dd9c:
    // 0x25dd9c: 0xc04bbb0  jal         func_12EEC0
label_25dda0:
    if (ctx->pc == 0x25DDA0u) {
        ctx->pc = 0x25DDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD9Cu;
        // 0x25dda0: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DDA4u;
        goto label_25dda4;
    }
    ctx->pc = 0x25DD9Cu;
    SET_GPR_U32(ctx, 31, 0x25DDA4u);
    ctx->pc = 0x25DDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DD9Cu;
    // 0x25dda0: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EEC0u, 0x25DD9Cu, 0x25DDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DDA4u;
label_25dda4:
    // 0x25dda4: 0x13c00008  beqz        $fp, . + 4 + (0x8 << 2)
label_25dda8:
    if (ctx->pc == 0x25DDA8u) {
        ctx->pc = 0x25DDACu;
        goto label_25ddac;
    }
    ctx->pc = 0x25DDA4u;
    {
        const bool branch_taken_0x25dda4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x25dda4) {
            ctx->pc = 0x25DDC8u;
            goto label_25ddc8;
        }
    }
    ctx->pc = 0x25DDACu;
label_25ddac:
    // 0x25ddac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x25ddacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_25ddb0:
    // 0x25ddb0: 0xc04bc56  jal         func_12F158
label_25ddb4:
    if (ctx->pc == 0x25DDB4u) {
        ctx->pc = 0x25DDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DDB0u;
        // 0x25ddb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DDB8u;
        goto label_25ddb8;
    }
    ctx->pc = 0x25DDB0u;
    SET_GPR_U32(ctx, 31, 0x25DDB8u);
    ctx->pc = 0x25DDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DDB0u;
    // 0x25ddb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x25DDB0u, 0x25DDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DDB8u;
label_25ddb8:
    // 0x25ddb8: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x25ddb8u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_25ddbc:
    // 0x25ddbc: 0xc08fb60  jal         func_23ED80
label_25ddc0:
    if (ctx->pc == 0x25DDC0u) {
        ctx->pc = 0x25DDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DDBCu;
        // 0x25ddc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DDC4u;
        goto label_25ddc4;
    }
    ctx->pc = 0x25DDBCu;
    SET_GPR_U32(ctx, 31, 0x25DDC4u);
    ctx->pc = 0x25DDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DDBCu;
    // 0x25ddc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x25DDBCu, 0x25DDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DDC4u;
label_25ddc4:
    // 0x25ddc4: 0x0  nop
    ctx->pc = 0x25ddc4u;
    // NOP
label_25ddc8:
    // 0x25ddc8: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x25ddc8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_25ddcc:
    // 0x25ddcc: 0xc04bca2  jal         func_12F288
label_25ddd0:
    if (ctx->pc == 0x25DDD0u) {
        ctx->pc = 0x25DDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DDCCu;
        // 0x25ddd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DDD4u;
        goto label_25ddd4;
    }
    ctx->pc = 0x25DDCCu;
    SET_GPR_U32(ctx, 31, 0x25DDD4u);
    ctx->pc = 0x25DDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DDCCu;
    // 0x25ddd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F288u, 0x25DDCCu, 0x25DDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DDD4u;
label_25ddd4:
    // 0x25ddd4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x25ddd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_25ddd8:
    // 0x25ddd8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x25ddd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_25dddc:
    // 0x25dddc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x25dddcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_25dde0:
    // 0x25dde0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25dde0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25dde4:
    // 0x25dde4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x25dde4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_25dde8:
    // 0x25dde8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25dde8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25ddec:
    // 0x25ddec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25ddecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25ddf0:
    // 0x25ddf0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x25ddf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_25ddf4:
    // 0x25ddf4: 0x46000e43  div.s       $f25, $f1, $f0
    ctx->pc = 0x25ddf4u;
    ctx->f[25] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
label_25ddf8:
    // 0x25ddf8: 0x46140503  div.s       $f20, $f0, $f20
    ctx->pc = 0x25ddf8u;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_25ddfc:
    // 0x25ddfc: 0xc056df8  jal         func_15B7E0
label_25de00:
    if (ctx->pc == 0x25DE00u) {
        ctx->pc = 0x25DE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DDFCu;
        // 0x25de00: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DE04u;
        goto label_25de04;
    }
    ctx->pc = 0x25DDFCu;
    SET_GPR_U32(ctx, 31, 0x25DE04u);
    ctx->pc = 0x25DE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DDFCu;
    // 0x25de00: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25DDFCu, 0x25DE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DE04u;
label_25de04:
    // 0x25de04: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x25de04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_25de08:
    // 0x25de08: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
label_25de0c:
    if (ctx->pc == 0x25DE0Cu) {
        ctx->pc = 0x25DE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DE08u;
        // 0x25de0c: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DE10u;
        goto label_25de10;
    }
    ctx->pc = 0x25DE08u;
    {
        const bool branch_taken_0x25de08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DE08u;
        // 0x25de0c: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25de08) {
            ctx->pc = 0x25DFBCu;
            goto label_25dfbc;
        }
    }
    ctx->pc = 0x25DE10u;
label_25de10:
    // 0x25de10: 0x27b300e0  addiu       $s3, $sp, 0xE0
    ctx->pc = 0x25de10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_25de14:
    // 0x25de14: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x25de14u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_25de18:
    // 0x25de18: 0x90c50002  lbu         $a1, 0x2($a2)
    ctx->pc = 0x25de18u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
label_25de1c:
    // 0x25de1c: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x25de1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
label_25de20:
    // 0x25de20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25de20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25de24:
    // 0x25de24: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x25de24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25de28:
    // 0x25de28: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x25de28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_25de2c:
    // 0x25de2c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25de2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25de30:
    // 0x25de30: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x25de30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25de34:
    // 0x25de34: 0x308400f0  andi        $a0, $a0, 0xF0
    ctx->pc = 0x25de34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
label_25de38:
    // 0x25de38: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x25de38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_25de3c:
    // 0x25de3c: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25de3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25de40:
    // 0x25de40: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25de40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25de44:
    // 0x25de44: 0x64a821  addu        $s5, $v1, $a0
    ctx->pc = 0x25de44u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_25de48:
    // 0x25de48: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x25de48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_25de4c:
    // 0x25de4c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_25de50:
    if (ctx->pc == 0x25DE50u) {
        ctx->pc = 0x25DE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DE4Cu;
        // 0x25de50: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DE54u;
        goto label_25de54;
    }
    ctx->pc = 0x25DE4Cu;
    {
        const bool branch_taken_0x25de4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DE4Cu;
        // 0x25de50: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25de4c) {
            ctx->pc = 0x25DE78u;
            goto label_25de78;
        }
    }
    ctx->pc = 0x25DE54u;
label_25de54:
    // 0x25de54: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25de54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25de58:
    // 0x25de58: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x25de58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_25de5c:
    // 0x25de5c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25de5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25de60:
    // 0x25de60: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25de60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25de64:
    // 0x25de64: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25de64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25de68:
    // 0x25de68: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x25de68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
label_25de6c:
    // 0x25de6c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x25de6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_25de70:
    // 0x25de70: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25de70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25de74:
    // 0x25de74: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x25de74u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25de78:
    // 0x25de78: 0x4614ad40  add.s       $f21, $f21, $f20
    ctx->pc = 0x25de78u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
label_25de7c:
    // 0x25de7c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x25de7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_25de80:
    // 0x25de80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x25de80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25de84:
    // 0x25de84: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x25de84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_25de88:
    // 0x25de88: 0x0  nop
    ctx->pc = 0x25de88u;
    // NOP
label_25de8c:
    // 0x25de8c: 0x45000014  bc1f        . + 4 + (0x14 << 2)
label_25de90:
    if (ctx->pc == 0x25DE90u) {
        ctx->pc = 0x25DE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DE8Cu;
        // 0x25de90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DE94u;
        goto label_25de94;
    }
    ctx->pc = 0x25DE8Cu;
    {
        const bool branch_taken_0x25de8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x25DE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DE8Cu;
        // 0x25de90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25de8c) {
            ctx->pc = 0x25DEE0u;
            goto label_25dee0;
        }
    }
    ctx->pc = 0x25DE94u;
label_25de94:
    // 0x25de94: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x25de94u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_25de98:
    // 0x25de98: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x25de98u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_25de9c:
    // 0x25de9c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x25de9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_25dea0:
    // 0x25dea0: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x25dea0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_25dea4:
    // 0x25dea4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x25dea4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25dea8:
    // 0x25dea8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x25dea8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_25deac:
    // 0x25deac: 0x24a500c0  addiu       $a1, $a1, 0xC0
    ctx->pc = 0x25deacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
label_25deb0:
    // 0x25deb0: 0x4600c842  mul.s       $f1, $f25, $f0
    ctx->pc = 0x25deb0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
label_25deb4:
    // 0x25deb4: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x25deb4u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_25deb8:
    // 0x25deb8: 0x4601bdc0  add.s       $f23, $f23, $f1
    ctx->pc = 0x25deb8u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[1]);
label_25debc:
    // 0x25debc: 0xc04bc20  jal         func_12F080
label_25dec0:
    if (ctx->pc == 0x25DEC0u) {
        ctx->pc = 0x25DEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DEBCu;
        // 0x25dec0: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DEC4u;
        goto label_25dec4;
    }
    ctx->pc = 0x25DEBCu;
    SET_GPR_U32(ctx, 31, 0x25DEC4u);
    ctx->pc = 0x25DEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DEBCu;
    // 0x25dec0: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F080u, 0x25DEBCu, 0x25DEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DEC4u;
label_25dec4:
    // 0x25dec4: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
label_25dec8:
    if (ctx->pc == 0x25DEC8u) {
        ctx->pc = 0x25DEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DEC4u;
        // 0x25dec8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DECCu;
        goto label_25decc;
    }
    ctx->pc = 0x25DEC4u;
    {
        const bool branch_taken_0x25dec4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DEC4u;
        // 0x25dec8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dec4) {
            ctx->pc = 0x25DEE0u;
            goto label_25dee0;
        }
    }
    ctx->pc = 0x25DECCu;
label_25decc:
    // 0x25decc: 0xc04bc56  jal         func_12F158
label_25ded0:
    if (ctx->pc == 0x25DED0u) {
        ctx->pc = 0x25DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DECCu;
        // 0x25ded0: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DED4u;
        goto label_25ded4;
    }
    ctx->pc = 0x25DECCu;
    SET_GPR_U32(ctx, 31, 0x25DED4u);
    ctx->pc = 0x25DED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DECCu;
    // 0x25ded0: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x25DECCu, 0x25DED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DED4u;
label_25ded4:
    // 0x25ded4: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x25ded4u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_25ded8:
    // 0x25ded8: 0xc08fb60  jal         func_23ED80
label_25dedc:
    if (ctx->pc == 0x25DEDCu) {
        ctx->pc = 0x25DEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DED8u;
        // 0x25dedc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DEE0u;
        goto label_25dee0;
    }
    ctx->pc = 0x25DED8u;
    SET_GPR_U32(ctx, 31, 0x25DEE0u);
    ctx->pc = 0x25DEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DED8u;
    // 0x25dedc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x25DED8u, 0x25DEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DEE0u;
label_25dee0:
    // 0x25dee0: 0x12c0000b  beqz        $s6, . + 4 + (0xB << 2)
label_25dee4:
    if (ctx->pc == 0x25DEE4u) {
        ctx->pc = 0x25DEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DEE0u;
        // 0x25dee4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DEE8u;
        goto label_25dee8;
    }
    ctx->pc = 0x25DEE0u;
    {
        const bool branch_taken_0x25dee0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DEE0u;
        // 0x25dee4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dee0) {
            ctx->pc = 0x25DF10u;
            goto label_25df10;
        }
    }
    ctx->pc = 0x25DEE8u;
label_25dee8:
    // 0x25dee8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25dee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25deec:
    // 0x25deec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25deecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25def0:
    // 0x25def0: 0xc0494b8  jal         func_1252E0
label_25def4:
    if (ctx->pc == 0x25DEF4u) {
        ctx->pc = 0x25DEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DEF0u;
        // 0x25def4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DEF8u;
        goto label_25def8;
    }
    ctx->pc = 0x25DEF0u;
    SET_GPR_U32(ctx, 31, 0x25DEF8u);
    ctx->pc = 0x25DEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DEF0u;
    // 0x25def4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1252E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1252E0u, 0x25DEF0u, 0x25DEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DEF8u;
label_25def8:
    // 0x25def8: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x25def8u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_25defc:
    // 0x25defc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25defcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25df00:
    // 0x25df00: 0x2c0f809  jalr        $s6
label_25df04:
    if (ctx->pc == 0x25DF04u) {
        ctx->pc = 0x25DF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DF00u;
        // 0x25df04: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DF08u;
        goto label_25df08;
    }
    ctx->pc = 0x25DF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x25DF08u);
        ctx->pc = 0x25DF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DF00u;
        // 0x25df04: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DF00u, 0x25DF08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25DF08u;
label_25df08:
    // 0x25df08: 0x10000006  b           . + 4 + (0x6 << 2)
label_25df0c:
    if (ctx->pc == 0x25DF0Cu) {
        ctx->pc = 0x25DF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DF08u;
        // 0x25df0c: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DF10u;
        goto label_25df10;
    }
    ctx->pc = 0x25DF08u;
    {
        const bool branch_taken_0x25df08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DF08u;
        // 0x25df0c: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25df08) {
            ctx->pc = 0x25DF24u;
            goto label_25df24;
        }
    }
    ctx->pc = 0x25DF10u;
label_25df10:
    // 0x25df10: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25df10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25df14:
    // 0x25df14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25df14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25df18:
    // 0x25df18: 0xc0494b8  jal         func_1252E0
label_25df1c:
    if (ctx->pc == 0x25DF1Cu) {
        ctx->pc = 0x25DF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DF18u;
        // 0x25df1c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DF20u;
        goto label_25df20;
    }
    ctx->pc = 0x25DF18u;
    SET_GPR_U32(ctx, 31, 0x25DF20u);
    ctx->pc = 0x25DF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DF18u;
    // 0x25df1c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1252E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1252E0u, 0x25DF18u, 0x25DF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DF20u;
label_25df20:
    // 0x25df20: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x25df20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_25df24:
    // 0x25df24: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25df24u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25df28:
    // 0x25df28: 0xc7a000f8  lwc1        $f0, 0xF8($sp)
    ctx->pc = 0x25df28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25df2c:
    // 0x25df2c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25df2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25df30:
    // 0x25df30: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25df30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25df34:
    // 0x25df34: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25df34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25df38:
    // 0x25df38: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25df38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25df3c:
    // 0x25df3c: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25df3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25df40:
    // 0x25df40: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x25df40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_25df44:
    // 0x25df44: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25df44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25df48:
    // 0x25df48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25df48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25df4c:
    // 0x25df4c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25df4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25df50:
    // 0x25df50: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x25df50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_25df54:
    // 0x25df54: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x25df54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_25df58:
    // 0x25df58: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x25df58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_25df5c:
    // 0x25df5c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25df5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25df60:
    // 0x25df60: 0x8fa600e4  lw          $a2, 0xE4($sp)
    ctx->pc = 0x25df60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_25df64:
    // 0x25df64: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25df64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25df68:
    // 0x25df68: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x25df68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_25df6c:
    // 0x25df6c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25df6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25df70:
    // 0x25df70: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25df70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25df74:
    // 0x25df74: 0xafa500e0  sw          $a1, 0xE0($sp)
    ctx->pc = 0x25df74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 5));
label_25df78:
    // 0x25df78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25df78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25df7c:
    // 0x25df7c: 0xafa600e4  sw          $a2, 0xE4($sp)
    ctx->pc = 0x25df7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 6));
label_25df80:
    // 0x25df80: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
label_25df84:
    if (ctx->pc == 0x25DF84u) {
        ctx->pc = 0x25DF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DF80u;
        // 0x25df84: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DF88u;
        goto label_25df88;
    }
    ctx->pc = 0x25DF80u;
    {
        const bool branch_taken_0x25df80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DF80u;
        // 0x25df84: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25df80) {
            ctx->pc = 0x25DE04u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25de04;
        }
    }
    ctx->pc = 0x25DF88u;
label_25df88:
    // 0x25df88: 0x8fa60114  lw          $a2, 0x114($sp)
    ctx->pc = 0x25df88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_25df8c:
    // 0x25df8c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_25df90:
    if (ctx->pc == 0x25DF90u) {
        ctx->pc = 0x25DF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DF8Cu;
        // 0x25df90: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DF94u;
        goto label_25df94;
    }
    ctx->pc = 0x25DF8Cu;
    {
        const bool branch_taken_0x25df8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DF8Cu;
        // 0x25df90: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25df8c) {
            ctx->pc = 0x25DFA0u;
            goto label_25dfa0;
        }
    }
    ctx->pc = 0x25DF94u;
label_25df94:
    // 0x25df94: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25df94u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25df98:
    // 0x25df98: 0xc0a24a5  jal         func_289294
label_25df9c:
    if (ctx->pc == 0x25DF9Cu) {
        ctx->pc = 0x25DF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DF98u;
        // 0x25df9c: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DFA0u;
        goto label_25dfa0;
    }
    ctx->pc = 0x25DF98u;
    SET_GPR_U32(ctx, 31, 0x25DFA0u);
    ctx->pc = 0x25DF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DF98u;
    // 0x25df9c: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25DF98u, 0x25DFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DFA0u;
label_25dfa0:
    // 0x25dfa0: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x25dfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_25dfa4:
    // 0x25dfa4: 0x1040ff98  beqz        $v0, . + 4 + (-0x68 << 2)
label_25dfa8:
    if (ctx->pc == 0x25DFA8u) {
        ctx->pc = 0x25DFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DFA4u;
        // 0x25dfa8: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DFACu;
        goto label_25dfac;
    }
    ctx->pc = 0x25DFA4u;
    {
        const bool branch_taken_0x25dfa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DFA4u;
        // 0x25dfa8: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dfa4) {
            ctx->pc = 0x25DE08u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25de08;
        }
    }
    ctx->pc = 0x25DFACu;
label_25dfac:
    // 0x25dfac: 0xc056dd2  jal         func_15B748
label_25dfb0:
    if (ctx->pc == 0x25DFB0u) {
        ctx->pc = 0x25DFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DFACu;
        // 0x25dfb0: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DFB4u;
        goto label_25dfb4;
    }
    ctx->pc = 0x25DFACu;
    SET_GPR_U32(ctx, 31, 0x25DFB4u);
    ctx->pc = 0x25DFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DFACu;
    // 0x25dfb0: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25DFACu, 0x25DFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DFB4u;
label_25dfb4:
    // 0x25dfb4: 0x1000ff94  b           . + 4 + (-0x6C << 2)
label_25dfb8:
    if (ctx->pc == 0x25DFB8u) {
        ctx->pc = 0x25DFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DFB4u;
        // 0x25dfb8: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DFBCu;
        goto label_25dfbc;
    }
    ctx->pc = 0x25DFB4u;
    {
        const bool branch_taken_0x25dfb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DFB4u;
        // 0x25dfb8: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dfb4) {
            ctx->pc = 0x25DE08u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25de08;
        }
    }
    ctx->pc = 0x25DFBCu;
label_25dfbc:
    // 0x25dfbc: 0xc08fb20  jal         func_23EC80
label_25dfc0:
    if (ctx->pc == 0x25DFC0u) {
        ctx->pc = 0x25DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DFBCu;
        // 0x25dfc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DFC4u;
        goto label_25dfc4;
    }
    ctx->pc = 0x25DFBCu;
    SET_GPR_U32(ctx, 31, 0x25DFC4u);
    ctx->pc = 0x25DFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DFBCu;
    // 0x25dfc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC80u, 0x25DFBCu, 0x25DFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DFC4u;
label_25dfc4:
    // 0x25dfc4: 0x8fa20124  lw          $v0, 0x124($sp)
    ctx->pc = 0x25dfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_25dfc8:
    // 0x25dfc8: 0x5440fe77  bnel        $v0, $zero, . + 4 + (-0x189 << 2)
label_25dfcc:
    if (ctx->pc == 0x25DFCCu) {
        ctx->pc = 0x25DFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DFC8u;
        // 0x25dfcc: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25DFD0u;
        goto label_25dfd0;
    }
    ctx->pc = 0x25DFC8u;
    {
        const bool branch_taken_0x25dfc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25dfc8) {
            ctx->pc = 0x25DFCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25DFC8u;
            // 0x25dfcc: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25D9A8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25d9a8;
        }
    }
    ctx->pc = 0x25DFD0u;
label_25dfd0:
    // 0x25dfd0: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x25dfd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_25dfd4:
    // 0x25dfd4: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x25dfd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_25dfd8:
    // 0x25dfd8: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x25dfd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_25dfdc:
    // 0x25dfdc: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x25dfdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_25dfe0:
    // 0x25dfe0: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x25dfe0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_25dfe4:
    // 0x25dfe4: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x25dfe4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_25dfe8:
    // 0x25dfe8: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x25dfe8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_25dfec:
    // 0x25dfec: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x25dfecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_25dff0:
    // 0x25dff0: 0x7bbe0140  lq          $fp, 0x140($sp)
    ctx->pc = 0x25dff0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_25dff4:
    // 0x25dff4: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x25dff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_25dff8:
    // 0x25dff8: 0xc7b901f8  lwc1        $f25, 0x1F8($sp)
    ctx->pc = 0x25dff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_25dffc:
    // 0x25dffc: 0xc7b801f0  lwc1        $f24, 0x1F0($sp)
    ctx->pc = 0x25dffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_25e000:
    // 0x25e000: 0xc7b701e8  lwc1        $f23, 0x1E8($sp)
    ctx->pc = 0x25e000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_25e004:
    // 0x25e004: 0xc7b601e0  lwc1        $f22, 0x1E0($sp)
    ctx->pc = 0x25e004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_25e008:
    // 0x25e008: 0xc7b501d8  lwc1        $f21, 0x1D8($sp)
    ctx->pc = 0x25e008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_25e00c:
    // 0x25e00c: 0xc7b401d0  lwc1        $f20, 0x1D0($sp)
    ctx->pc = 0x25e00cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_25e010:
    // 0x25e010: 0x3e00008  jr          $ra
label_25e014:
    if (ctx->pc == 0x25E014u) {
        ctx->pc = 0x25E014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E010u;
        // 0x25e014: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E018u;
        goto label_fallthrough_0x25e010;
    }
    ctx->pc = 0x25E010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E010u;
        // 0x25e014: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x25e010:
    ctx->pc = 0x25E018u;
}
