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

// Function: func_001FD960
// Address: 0x1fd960 - 0x1fdff8
void func_001FD960_0x1fd960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001FD960_0x1fd960");
#endif

    switch (ctx->pc) {
        case 0x1fd960u: goto label_1fd960;
        case 0x1fd964u: goto label_1fd964;
        case 0x1fd968u: goto label_1fd968;
        case 0x1fd96cu: goto label_1fd96c;
        case 0x1fd970u: goto label_1fd970;
        case 0x1fd974u: goto label_1fd974;
        case 0x1fd978u: goto label_1fd978;
        case 0x1fd97cu: goto label_1fd97c;
        case 0x1fd980u: goto label_1fd980;
        case 0x1fd984u: goto label_1fd984;
        case 0x1fd988u: goto label_1fd988;
        case 0x1fd98cu: goto label_1fd98c;
        case 0x1fd990u: goto label_1fd990;
        case 0x1fd994u: goto label_1fd994;
        case 0x1fd998u: goto label_1fd998;
        case 0x1fd99cu: goto label_1fd99c;
        case 0x1fd9a0u: goto label_1fd9a0;
        case 0x1fd9a4u: goto label_1fd9a4;
        case 0x1fd9a8u: goto label_1fd9a8;
        case 0x1fd9acu: goto label_1fd9ac;
        case 0x1fd9b0u: goto label_1fd9b0;
        case 0x1fd9b4u: goto label_1fd9b4;
        case 0x1fd9b8u: goto label_1fd9b8;
        case 0x1fd9bcu: goto label_1fd9bc;
        case 0x1fd9c0u: goto label_1fd9c0;
        case 0x1fd9c4u: goto label_1fd9c4;
        case 0x1fd9c8u: goto label_1fd9c8;
        case 0x1fd9ccu: goto label_1fd9cc;
        case 0x1fd9d0u: goto label_1fd9d0;
        case 0x1fd9d4u: goto label_1fd9d4;
        case 0x1fd9d8u: goto label_1fd9d8;
        case 0x1fd9dcu: goto label_1fd9dc;
        case 0x1fd9e0u: goto label_1fd9e0;
        case 0x1fd9e4u: goto label_1fd9e4;
        case 0x1fd9e8u: goto label_1fd9e8;
        case 0x1fd9ecu: goto label_1fd9ec;
        case 0x1fd9f0u: goto label_1fd9f0;
        case 0x1fd9f4u: goto label_1fd9f4;
        case 0x1fd9f8u: goto label_1fd9f8;
        case 0x1fd9fcu: goto label_1fd9fc;
        case 0x1fda00u: goto label_1fda00;
        case 0x1fda04u: goto label_1fda04;
        case 0x1fda08u: goto label_1fda08;
        case 0x1fda0cu: goto label_1fda0c;
        case 0x1fda10u: goto label_1fda10;
        case 0x1fda14u: goto label_1fda14;
        case 0x1fda18u: goto label_1fda18;
        case 0x1fda1cu: goto label_1fda1c;
        case 0x1fda20u: goto label_1fda20;
        case 0x1fda24u: goto label_1fda24;
        case 0x1fda28u: goto label_1fda28;
        case 0x1fda2cu: goto label_1fda2c;
        case 0x1fda30u: goto label_1fda30;
        case 0x1fda34u: goto label_1fda34;
        case 0x1fda38u: goto label_1fda38;
        case 0x1fda3cu: goto label_1fda3c;
        case 0x1fda40u: goto label_1fda40;
        case 0x1fda44u: goto label_1fda44;
        case 0x1fda48u: goto label_1fda48;
        case 0x1fda4cu: goto label_1fda4c;
        case 0x1fda50u: goto label_1fda50;
        case 0x1fda54u: goto label_1fda54;
        case 0x1fda58u: goto label_1fda58;
        case 0x1fda5cu: goto label_1fda5c;
        case 0x1fda60u: goto label_1fda60;
        case 0x1fda64u: goto label_1fda64;
        case 0x1fda68u: goto label_1fda68;
        case 0x1fda6cu: goto label_1fda6c;
        case 0x1fda70u: goto label_1fda70;
        case 0x1fda74u: goto label_1fda74;
        case 0x1fda78u: goto label_1fda78;
        case 0x1fda7cu: goto label_1fda7c;
        case 0x1fda80u: goto label_1fda80;
        case 0x1fda84u: goto label_1fda84;
        case 0x1fda88u: goto label_1fda88;
        case 0x1fda8cu: goto label_1fda8c;
        case 0x1fda90u: goto label_1fda90;
        case 0x1fda94u: goto label_1fda94;
        case 0x1fda98u: goto label_1fda98;
        case 0x1fda9cu: goto label_1fda9c;
        case 0x1fdaa0u: goto label_1fdaa0;
        case 0x1fdaa4u: goto label_1fdaa4;
        case 0x1fdaa8u: goto label_1fdaa8;
        case 0x1fdaacu: goto label_1fdaac;
        case 0x1fdab0u: goto label_1fdab0;
        case 0x1fdab4u: goto label_1fdab4;
        case 0x1fdab8u: goto label_1fdab8;
        case 0x1fdabcu: goto label_1fdabc;
        case 0x1fdac0u: goto label_1fdac0;
        case 0x1fdac4u: goto label_1fdac4;
        case 0x1fdac8u: goto label_1fdac8;
        case 0x1fdaccu: goto label_1fdacc;
        case 0x1fdad0u: goto label_1fdad0;
        case 0x1fdad4u: goto label_1fdad4;
        case 0x1fdad8u: goto label_1fdad8;
        case 0x1fdadcu: goto label_1fdadc;
        case 0x1fdae0u: goto label_1fdae0;
        case 0x1fdae4u: goto label_1fdae4;
        case 0x1fdae8u: goto label_1fdae8;
        case 0x1fdaecu: goto label_1fdaec;
        case 0x1fdaf0u: goto label_1fdaf0;
        case 0x1fdaf4u: goto label_1fdaf4;
        case 0x1fdaf8u: goto label_1fdaf8;
        case 0x1fdafcu: goto label_1fdafc;
        case 0x1fdb00u: goto label_1fdb00;
        case 0x1fdb04u: goto label_1fdb04;
        case 0x1fdb08u: goto label_1fdb08;
        case 0x1fdb0cu: goto label_1fdb0c;
        case 0x1fdb10u: goto label_1fdb10;
        case 0x1fdb14u: goto label_1fdb14;
        case 0x1fdb18u: goto label_1fdb18;
        case 0x1fdb1cu: goto label_1fdb1c;
        case 0x1fdb20u: goto label_1fdb20;
        case 0x1fdb24u: goto label_1fdb24;
        case 0x1fdb28u: goto label_1fdb28;
        case 0x1fdb2cu: goto label_1fdb2c;
        case 0x1fdb30u: goto label_1fdb30;
        case 0x1fdb34u: goto label_1fdb34;
        case 0x1fdb38u: goto label_1fdb38;
        case 0x1fdb3cu: goto label_1fdb3c;
        case 0x1fdb40u: goto label_1fdb40;
        case 0x1fdb44u: goto label_1fdb44;
        case 0x1fdb48u: goto label_1fdb48;
        case 0x1fdb4cu: goto label_1fdb4c;
        case 0x1fdb50u: goto label_1fdb50;
        case 0x1fdb54u: goto label_1fdb54;
        case 0x1fdb58u: goto label_1fdb58;
        case 0x1fdb5cu: goto label_1fdb5c;
        case 0x1fdb60u: goto label_1fdb60;
        case 0x1fdb64u: goto label_1fdb64;
        case 0x1fdb68u: goto label_1fdb68;
        case 0x1fdb6cu: goto label_1fdb6c;
        case 0x1fdb70u: goto label_1fdb70;
        case 0x1fdb74u: goto label_1fdb74;
        case 0x1fdb78u: goto label_1fdb78;
        case 0x1fdb7cu: goto label_1fdb7c;
        case 0x1fdb80u: goto label_1fdb80;
        case 0x1fdb84u: goto label_1fdb84;
        case 0x1fdb88u: goto label_1fdb88;
        case 0x1fdb8cu: goto label_1fdb8c;
        case 0x1fdb90u: goto label_1fdb90;
        case 0x1fdb94u: goto label_1fdb94;
        case 0x1fdb98u: goto label_1fdb98;
        case 0x1fdb9cu: goto label_1fdb9c;
        case 0x1fdba0u: goto label_1fdba0;
        case 0x1fdba4u: goto label_1fdba4;
        case 0x1fdba8u: goto label_1fdba8;
        case 0x1fdbacu: goto label_1fdbac;
        case 0x1fdbb0u: goto label_1fdbb0;
        case 0x1fdbb4u: goto label_1fdbb4;
        case 0x1fdbb8u: goto label_1fdbb8;
        case 0x1fdbbcu: goto label_1fdbbc;
        case 0x1fdbc0u: goto label_1fdbc0;
        case 0x1fdbc4u: goto label_1fdbc4;
        case 0x1fdbc8u: goto label_1fdbc8;
        case 0x1fdbccu: goto label_1fdbcc;
        case 0x1fdbd0u: goto label_1fdbd0;
        case 0x1fdbd4u: goto label_1fdbd4;
        case 0x1fdbd8u: goto label_1fdbd8;
        case 0x1fdbdcu: goto label_1fdbdc;
        case 0x1fdbe0u: goto label_1fdbe0;
        case 0x1fdbe4u: goto label_1fdbe4;
        case 0x1fdbe8u: goto label_1fdbe8;
        case 0x1fdbecu: goto label_1fdbec;
        case 0x1fdbf0u: goto label_1fdbf0;
        case 0x1fdbf4u: goto label_1fdbf4;
        case 0x1fdbf8u: goto label_1fdbf8;
        case 0x1fdbfcu: goto label_1fdbfc;
        case 0x1fdc00u: goto label_1fdc00;
        case 0x1fdc04u: goto label_1fdc04;
        case 0x1fdc08u: goto label_1fdc08;
        case 0x1fdc0cu: goto label_1fdc0c;
        case 0x1fdc10u: goto label_1fdc10;
        case 0x1fdc14u: goto label_1fdc14;
        case 0x1fdc18u: goto label_1fdc18;
        case 0x1fdc1cu: goto label_1fdc1c;
        case 0x1fdc20u: goto label_1fdc20;
        case 0x1fdc24u: goto label_1fdc24;
        case 0x1fdc28u: goto label_1fdc28;
        case 0x1fdc2cu: goto label_1fdc2c;
        case 0x1fdc30u: goto label_1fdc30;
        case 0x1fdc34u: goto label_1fdc34;
        case 0x1fdc38u: goto label_1fdc38;
        case 0x1fdc3cu: goto label_1fdc3c;
        case 0x1fdc40u: goto label_1fdc40;
        case 0x1fdc44u: goto label_1fdc44;
        case 0x1fdc48u: goto label_1fdc48;
        case 0x1fdc4cu: goto label_1fdc4c;
        case 0x1fdc50u: goto label_1fdc50;
        case 0x1fdc54u: goto label_1fdc54;
        case 0x1fdc58u: goto label_1fdc58;
        case 0x1fdc5cu: goto label_1fdc5c;
        case 0x1fdc60u: goto label_1fdc60;
        case 0x1fdc64u: goto label_1fdc64;
        case 0x1fdc68u: goto label_1fdc68;
        case 0x1fdc6cu: goto label_1fdc6c;
        case 0x1fdc70u: goto label_1fdc70;
        case 0x1fdc74u: goto label_1fdc74;
        case 0x1fdc78u: goto label_1fdc78;
        case 0x1fdc7cu: goto label_1fdc7c;
        case 0x1fdc80u: goto label_1fdc80;
        case 0x1fdc84u: goto label_1fdc84;
        case 0x1fdc88u: goto label_1fdc88;
        case 0x1fdc8cu: goto label_1fdc8c;
        case 0x1fdc90u: goto label_1fdc90;
        case 0x1fdc94u: goto label_1fdc94;
        case 0x1fdc98u: goto label_1fdc98;
        case 0x1fdc9cu: goto label_1fdc9c;
        case 0x1fdca0u: goto label_1fdca0;
        case 0x1fdca4u: goto label_1fdca4;
        case 0x1fdca8u: goto label_1fdca8;
        case 0x1fdcacu: goto label_1fdcac;
        case 0x1fdcb0u: goto label_1fdcb0;
        case 0x1fdcb4u: goto label_1fdcb4;
        case 0x1fdcb8u: goto label_1fdcb8;
        case 0x1fdcbcu: goto label_1fdcbc;
        case 0x1fdcc0u: goto label_1fdcc0;
        case 0x1fdcc4u: goto label_1fdcc4;
        case 0x1fdcc8u: goto label_1fdcc8;
        case 0x1fdcccu: goto label_1fdccc;
        case 0x1fdcd0u: goto label_1fdcd0;
        case 0x1fdcd4u: goto label_1fdcd4;
        case 0x1fdcd8u: goto label_1fdcd8;
        case 0x1fdcdcu: goto label_1fdcdc;
        case 0x1fdce0u: goto label_1fdce0;
        case 0x1fdce4u: goto label_1fdce4;
        case 0x1fdce8u: goto label_1fdce8;
        case 0x1fdcecu: goto label_1fdcec;
        case 0x1fdcf0u: goto label_1fdcf0;
        case 0x1fdcf4u: goto label_1fdcf4;
        case 0x1fdcf8u: goto label_1fdcf8;
        case 0x1fdcfcu: goto label_1fdcfc;
        case 0x1fdd00u: goto label_1fdd00;
        case 0x1fdd04u: goto label_1fdd04;
        case 0x1fdd08u: goto label_1fdd08;
        case 0x1fdd0cu: goto label_1fdd0c;
        case 0x1fdd10u: goto label_1fdd10;
        case 0x1fdd14u: goto label_1fdd14;
        case 0x1fdd18u: goto label_1fdd18;
        case 0x1fdd1cu: goto label_1fdd1c;
        case 0x1fdd20u: goto label_1fdd20;
        case 0x1fdd24u: goto label_1fdd24;
        case 0x1fdd28u: goto label_1fdd28;
        case 0x1fdd2cu: goto label_1fdd2c;
        case 0x1fdd30u: goto label_1fdd30;
        case 0x1fdd34u: goto label_1fdd34;
        case 0x1fdd38u: goto label_1fdd38;
        case 0x1fdd3cu: goto label_1fdd3c;
        case 0x1fdd40u: goto label_1fdd40;
        case 0x1fdd44u: goto label_1fdd44;
        case 0x1fdd48u: goto label_1fdd48;
        case 0x1fdd4cu: goto label_1fdd4c;
        case 0x1fdd50u: goto label_1fdd50;
        case 0x1fdd54u: goto label_1fdd54;
        case 0x1fdd58u: goto label_1fdd58;
        case 0x1fdd5cu: goto label_1fdd5c;
        case 0x1fdd60u: goto label_1fdd60;
        case 0x1fdd64u: goto label_1fdd64;
        case 0x1fdd68u: goto label_1fdd68;
        case 0x1fdd6cu: goto label_1fdd6c;
        case 0x1fdd70u: goto label_1fdd70;
        case 0x1fdd74u: goto label_1fdd74;
        case 0x1fdd78u: goto label_1fdd78;
        case 0x1fdd7cu: goto label_1fdd7c;
        case 0x1fdd80u: goto label_1fdd80;
        case 0x1fdd84u: goto label_1fdd84;
        case 0x1fdd88u: goto label_1fdd88;
        case 0x1fdd8cu: goto label_1fdd8c;
        case 0x1fdd90u: goto label_1fdd90;
        case 0x1fdd94u: goto label_1fdd94;
        case 0x1fdd98u: goto label_1fdd98;
        case 0x1fdd9cu: goto label_1fdd9c;
        case 0x1fdda0u: goto label_1fdda0;
        case 0x1fdda4u: goto label_1fdda4;
        case 0x1fdda8u: goto label_1fdda8;
        case 0x1fddacu: goto label_1fddac;
        case 0x1fddb0u: goto label_1fddb0;
        case 0x1fddb4u: goto label_1fddb4;
        case 0x1fddb8u: goto label_1fddb8;
        case 0x1fddbcu: goto label_1fddbc;
        case 0x1fddc0u: goto label_1fddc0;
        case 0x1fddc4u: goto label_1fddc4;
        case 0x1fddc8u: goto label_1fddc8;
        case 0x1fddccu: goto label_1fddcc;
        case 0x1fddd0u: goto label_1fddd0;
        case 0x1fddd4u: goto label_1fddd4;
        case 0x1fddd8u: goto label_1fddd8;
        case 0x1fdddcu: goto label_1fdddc;
        case 0x1fdde0u: goto label_1fdde0;
        case 0x1fdde4u: goto label_1fdde4;
        case 0x1fdde8u: goto label_1fdde8;
        case 0x1fddecu: goto label_1fddec;
        case 0x1fddf0u: goto label_1fddf0;
        case 0x1fddf4u: goto label_1fddf4;
        case 0x1fddf8u: goto label_1fddf8;
        case 0x1fddfcu: goto label_1fddfc;
        case 0x1fde00u: goto label_1fde00;
        case 0x1fde04u: goto label_1fde04;
        case 0x1fde08u: goto label_1fde08;
        case 0x1fde0cu: goto label_1fde0c;
        case 0x1fde10u: goto label_1fde10;
        case 0x1fde14u: goto label_1fde14;
        case 0x1fde18u: goto label_1fde18;
        case 0x1fde1cu: goto label_1fde1c;
        case 0x1fde20u: goto label_1fde20;
        case 0x1fde24u: goto label_1fde24;
        case 0x1fde28u: goto label_1fde28;
        case 0x1fde2cu: goto label_1fde2c;
        case 0x1fde30u: goto label_1fde30;
        case 0x1fde34u: goto label_1fde34;
        case 0x1fde38u: goto label_1fde38;
        case 0x1fde3cu: goto label_1fde3c;
        case 0x1fde40u: goto label_1fde40;
        case 0x1fde44u: goto label_1fde44;
        case 0x1fde48u: goto label_1fde48;
        case 0x1fde4cu: goto label_1fde4c;
        case 0x1fde50u: goto label_1fde50;
        case 0x1fde54u: goto label_1fde54;
        case 0x1fde58u: goto label_1fde58;
        case 0x1fde5cu: goto label_1fde5c;
        case 0x1fde60u: goto label_1fde60;
        case 0x1fde64u: goto label_1fde64;
        case 0x1fde68u: goto label_1fde68;
        case 0x1fde6cu: goto label_1fde6c;
        case 0x1fde70u: goto label_1fde70;
        case 0x1fde74u: goto label_1fde74;
        case 0x1fde78u: goto label_1fde78;
        case 0x1fde7cu: goto label_1fde7c;
        case 0x1fde80u: goto label_1fde80;
        case 0x1fde84u: goto label_1fde84;
        case 0x1fde88u: goto label_1fde88;
        case 0x1fde8cu: goto label_1fde8c;
        case 0x1fde90u: goto label_1fde90;
        case 0x1fde94u: goto label_1fde94;
        case 0x1fde98u: goto label_1fde98;
        case 0x1fde9cu: goto label_1fde9c;
        case 0x1fdea0u: goto label_1fdea0;
        case 0x1fdea4u: goto label_1fdea4;
        case 0x1fdea8u: goto label_1fdea8;
        case 0x1fdeacu: goto label_1fdeac;
        case 0x1fdeb0u: goto label_1fdeb0;
        case 0x1fdeb4u: goto label_1fdeb4;
        case 0x1fdeb8u: goto label_1fdeb8;
        case 0x1fdebcu: goto label_1fdebc;
        case 0x1fdec0u: goto label_1fdec0;
        case 0x1fdec4u: goto label_1fdec4;
        case 0x1fdec8u: goto label_1fdec8;
        case 0x1fdeccu: goto label_1fdecc;
        case 0x1fded0u: goto label_1fded0;
        case 0x1fded4u: goto label_1fded4;
        case 0x1fded8u: goto label_1fded8;
        case 0x1fdedcu: goto label_1fdedc;
        case 0x1fdee0u: goto label_1fdee0;
        case 0x1fdee4u: goto label_1fdee4;
        case 0x1fdee8u: goto label_1fdee8;
        case 0x1fdeecu: goto label_1fdeec;
        case 0x1fdef0u: goto label_1fdef0;
        case 0x1fdef4u: goto label_1fdef4;
        case 0x1fdef8u: goto label_1fdef8;
        case 0x1fdefcu: goto label_1fdefc;
        case 0x1fdf00u: goto label_1fdf00;
        case 0x1fdf04u: goto label_1fdf04;
        case 0x1fdf08u: goto label_1fdf08;
        case 0x1fdf0cu: goto label_1fdf0c;
        case 0x1fdf10u: goto label_1fdf10;
        case 0x1fdf14u: goto label_1fdf14;
        case 0x1fdf18u: goto label_1fdf18;
        case 0x1fdf1cu: goto label_1fdf1c;
        case 0x1fdf20u: goto label_1fdf20;
        case 0x1fdf24u: goto label_1fdf24;
        case 0x1fdf28u: goto label_1fdf28;
        case 0x1fdf2cu: goto label_1fdf2c;
        case 0x1fdf30u: goto label_1fdf30;
        case 0x1fdf34u: goto label_1fdf34;
        case 0x1fdf38u: goto label_1fdf38;
        case 0x1fdf3cu: goto label_1fdf3c;
        case 0x1fdf40u: goto label_1fdf40;
        case 0x1fdf44u: goto label_1fdf44;
        case 0x1fdf48u: goto label_1fdf48;
        case 0x1fdf4cu: goto label_1fdf4c;
        case 0x1fdf50u: goto label_1fdf50;
        case 0x1fdf54u: goto label_1fdf54;
        case 0x1fdf58u: goto label_1fdf58;
        case 0x1fdf5cu: goto label_1fdf5c;
        case 0x1fdf60u: goto label_1fdf60;
        case 0x1fdf64u: goto label_1fdf64;
        case 0x1fdf68u: goto label_1fdf68;
        case 0x1fdf6cu: goto label_1fdf6c;
        case 0x1fdf70u: goto label_1fdf70;
        case 0x1fdf74u: goto label_1fdf74;
        case 0x1fdf78u: goto label_1fdf78;
        case 0x1fdf7cu: goto label_1fdf7c;
        case 0x1fdf80u: goto label_1fdf80;
        case 0x1fdf84u: goto label_1fdf84;
        case 0x1fdf88u: goto label_1fdf88;
        case 0x1fdf8cu: goto label_1fdf8c;
        case 0x1fdf90u: goto label_1fdf90;
        case 0x1fdf94u: goto label_1fdf94;
        case 0x1fdf98u: goto label_1fdf98;
        case 0x1fdf9cu: goto label_1fdf9c;
        case 0x1fdfa0u: goto label_1fdfa0;
        case 0x1fdfa4u: goto label_1fdfa4;
        case 0x1fdfa8u: goto label_1fdfa8;
        case 0x1fdfacu: goto label_1fdfac;
        case 0x1fdfb0u: goto label_1fdfb0;
        case 0x1fdfb4u: goto label_1fdfb4;
        case 0x1fdfb8u: goto label_1fdfb8;
        case 0x1fdfbcu: goto label_1fdfbc;
        case 0x1fdfc0u: goto label_1fdfc0;
        case 0x1fdfc4u: goto label_1fdfc4;
        case 0x1fdfc8u: goto label_1fdfc8;
        case 0x1fdfccu: goto label_1fdfcc;
        case 0x1fdfd0u: goto label_1fdfd0;
        case 0x1fdfd4u: goto label_1fdfd4;
        case 0x1fdfd8u: goto label_1fdfd8;
        case 0x1fdfdcu: goto label_1fdfdc;
        case 0x1fdfe0u: goto label_1fdfe0;
        case 0x1fdfe4u: goto label_1fdfe4;
        case 0x1fdfe8u: goto label_1fdfe8;
        case 0x1fdfecu: goto label_1fdfec;
        case 0x1fdff0u: goto label_1fdff0;
        case 0x1fdff4u: goto label_1fdff4;
        default: break;
    }

    ctx->pc = 0x1fd960u;

label_1fd960:
    // 0x1fd960: 0x27bdfe10  addiu       $sp, $sp, -0x1F0
    ctx->pc = 0x1fd960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966800));
label_1fd964:
    // 0x1fd964: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x1fd964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
label_1fd968:
    // 0x1fd968: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x1fd968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
label_1fd96c:
    // 0x1fd96c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1fd96cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1fd970:
    // 0x1fd970: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x1fd970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
label_1fd974:
    // 0x1fd974: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1fd974u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fd978:
    // 0x1fd978: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x1fd978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
label_1fd97c:
    // 0x1fd97c: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x1fd97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
label_1fd980:
    // 0x1fd980: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x1fd980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
label_1fd984:
    // 0x1fd984: 0xe7b701e8  swc1        $f23, 0x1E8($sp)
    ctx->pc = 0x1fd984u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
label_1fd988:
    // 0x1fd988: 0xe7b601e0  swc1        $f22, 0x1E0($sp)
    ctx->pc = 0x1fd988u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
label_1fd98c:
    // 0x1fd98c: 0xe7b501d8  swc1        $f21, 0x1D8($sp)
    ctx->pc = 0x1fd98cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 472), bits); }
label_1fd990:
    // 0x1fd990: 0xe7b401d0  swc1        $f20, 0x1D0($sp)
    ctx->pc = 0x1fd990u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
label_1fd994:
    // 0x1fd994: 0xde420000  ld          $v0, 0x0($s2)
    ctx->pc = 0x1fd994u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 0)));
label_1fd998:
    // 0x1fd998: 0x8e330174  lw          $s3, 0x174($s1)
    ctx->pc = 0x1fd998u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 372)));
label_1fd99c:
    // 0x1fd99c: 0x3042000c  andi        $v0, $v0, 0xC
    ctx->pc = 0x1fd99cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)12);
label_1fd9a0:
    // 0x1fd9a0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_1fd9a4:
    if (ctx->pc == 0x1FD9A4u) {
        ctx->pc = 0x1FD9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD9A0u;
        // 0x1fd9a4: 0x8e3402d8  lw          $s4, 0x2D8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 728)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD9A8u;
        goto label_1fd9a8;
    }
    ctx->pc = 0x1FD9A0u;
    {
        const bool branch_taken_0x1fd9a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD9A0u;
        // 0x1fd9a4: 0x8e3402d8  lw          $s4, 0x2D8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd9a0) {
            ctx->pc = 0x1FDA14u;
            goto label_1fda14;
        }
    }
    ctx->pc = 0x1FD9A8u;
label_1fd9a8:
    // 0x1fd9a8: 0x32620003  andi        $v0, $s3, 0x3
    ctx->pc = 0x1fd9a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)3);
label_1fd9ac:
    // 0x1fd9ac: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_1fd9b0:
    if (ctx->pc == 0x1FD9B0u) {
        ctx->pc = 0x1FD9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD9ACu;
        // 0x1fd9b0: 0x3c030033  lui         $v1, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD9B4u;
        goto label_1fd9b4;
    }
    ctx->pc = 0x1FD9ACu;
    {
        const bool branch_taken_0x1fd9ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD9ACu;
        // 0x1fd9b0: 0x3c030033  lui         $v1, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd9ac) {
            ctx->pc = 0x1FD9F0u;
            goto label_1fd9f0;
        }
    }
    ctx->pc = 0x1FD9B4u;
label_1fd9b4:
    // 0x1fd9b4: 0x8e220234  lw          $v0, 0x234($s1)
    ctx->pc = 0x1fd9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 564)));
label_1fd9b8:
    // 0x1fd9b8: 0x8c635e7c  lw          $v1, 0x5E7C($v1)
    ctx->pc = 0x1fd9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24188)));
label_1fd9bc:
    // 0x1fd9bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fd9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1fd9c0:
    // 0x1fd9c0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1fd9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1fd9c4:
    // 0x1fd9c4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1fd9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1fd9c8:
    // 0x1fd9c8: 0x8c641184  lw          $a0, 0x1184($v1)
    ctx->pc = 0x1fd9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4484)));
label_1fd9cc:
    // 0x1fd9cc: 0xc060af6  jal         func_182BD8
label_1fd9d0:
    if (ctx->pc == 0x1FD9D0u) {
        ctx->pc = 0x1FD9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD9CCu;
        // 0x1fd9d0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD9D4u;
        goto label_1fd9d4;
    }
    ctx->pc = 0x1FD9CCu;
    SET_GPR_U32(ctx, 31, 0x1FD9D4u);
    ctx->pc = 0x1FD9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD9CCu;
    // 0x1fd9d0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x1FD9CCu, 0x1FD9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD9D4u;
label_1fd9d4:
    // 0x1fd9d4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1fd9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1fd9d8:
    // 0x1fd9d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fd9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fd9dc:
    // 0x1fd9dc: 0x8e260240  lw          $a2, 0x240($s1)
    ctx->pc = 0x1fd9dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 576)));
label_1fd9e0:
    // 0x1fd9e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1fd9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1fd9e4:
    // 0x1fd9e4: 0x78670050  lq          $a3, 0x50($v1)
    ctx->pc = 0x1fd9e4u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 3), 80)));
label_1fd9e8:
    // 0x1fd9e8: 0xc0884b8  jal         func_2212E0
label_1fd9ec:
    if (ctx->pc == 0x1FD9ECu) {
        ctx->pc = 0x1FD9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD9E8u;
        // 0x1fd9ec: 0x7a280210  lq          $t0, 0x210($s1) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 17), 528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD9F0u;
        goto label_1fd9f0;
    }
    ctx->pc = 0x1FD9E8u;
    SET_GPR_U32(ctx, 31, 0x1FD9F0u);
    ctx->pc = 0x1FD9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD9E8u;
    // 0x1fd9ec: 0x7a280210  lq          $t0, 0x210($s1) (Delay Slot)
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 17), 528)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2212E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2212E0u, 0x1FD9E8u, 0x1FD9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD9F0u;
label_1fd9f0:
    // 0x1fd9f0: 0xde420000  ld          $v0, 0x0($s2)
    ctx->pc = 0x1fd9f0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 0)));
label_1fd9f4:
    // 0x1fd9f4: 0x3042000c  andi        $v0, $v0, 0xC
    ctx->pc = 0x1fd9f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)12);
label_1fd9f8:
    // 0x1fd9f8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1fd9fc:
    if (ctx->pc == 0x1FD9FCu) {
        ctx->pc = 0x1FD9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD9F8u;
        // 0x1fd9fc: 0x32620020  andi        $v0, $s3, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDA00u;
        goto label_1fda00;
    }
    ctx->pc = 0x1FD9F8u;
    {
        const bool branch_taken_0x1fd9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD9F8u;
        // 0x1fd9fc: 0x32620020  andi        $v0, $s3, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd9f8) {
            ctx->pc = 0x1FDA14u;
            goto label_1fda14;
        }
    }
    ctx->pc = 0x1FDA00u;
label_1fda00:
    // 0x1fda00: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1fda04:
    if (ctx->pc == 0x1FDA04u) {
        ctx->pc = 0x1FDA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA00u;
        // 0x1fda04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDA08u;
        goto label_1fda08;
    }
    ctx->pc = 0x1FDA00u;
    {
        const bool branch_taken_0x1fda00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA00u;
        // 0x1fda04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda00) {
            ctx->pc = 0x1FDA14u;
            goto label_1fda14;
        }
    }
    ctx->pc = 0x1FDA08u;
label_1fda08:
    // 0x1fda08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fda08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fda0c:
    // 0x1fda0c: 0xc088490  jal         func_221240
label_1fda10:
    if (ctx->pc == 0x1FDA10u) {
        ctx->pc = 0x1FDA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA0Cu;
        // 0x1fda10: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDA14u;
        goto label_1fda14;
    }
    ctx->pc = 0x1FDA0Cu;
    SET_GPR_U32(ctx, 31, 0x1FDA14u);
    ctx->pc = 0x1FDA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDA0Cu;
    // 0x1fda10: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221240u, 0x1FDA0Cu, 0x1FDA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDA14u;
label_1fda14:
    // 0x1fda14: 0x32620400  andi        $v0, $s3, 0x400
    ctx->pc = 0x1fda14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1024);
label_1fda18:
    // 0x1fda18: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_1fda1c:
    if (ctx->pc == 0x1FDA1Cu) {
        ctx->pc = 0x1FDA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA18u;
        // 0x1fda1c: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDA20u;
        goto label_1fda20;
    }
    ctx->pc = 0x1FDA18u;
    {
        const bool branch_taken_0x1fda18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA18u;
        // 0x1fda1c: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda18) {
            ctx->pc = 0x1FDA3Cu;
            goto label_1fda3c;
        }
    }
    ctx->pc = 0x1FDA20u;
label_1fda20:
    // 0x1fda20: 0xde420000  ld          $v0, 0x0($s2)
    ctx->pc = 0x1fda20u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 0)));
label_1fda24:
    // 0x1fda24: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x1fda24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
label_1fda28:
    // 0x1fda28: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_1fda2c:
    if (ctx->pc == 0x1FDA2Cu) {
        ctx->pc = 0x1FDA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA28u;
        // 0x1fda2c: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDA30u;
        goto label_1fda30;
    }
    ctx->pc = 0x1FDA28u;
    {
        const bool branch_taken_0x1fda28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA28u;
        // 0x1fda2c: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda28) {
            ctx->pc = 0x1FDA3Cu;
            goto label_1fda3c;
        }
    }
    ctx->pc = 0x1FDA30u;
label_1fda30:
    // 0x1fda30: 0xc08857a  jal         func_2215E8
label_1fda34:
    if (ctx->pc == 0x1FDA34u) {
        ctx->pc = 0x1FDA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA30u;
        // 0x1fda34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDA38u;
        goto label_1fda38;
    }
    ctx->pc = 0x1FDA30u;
    SET_GPR_U32(ctx, 31, 0x1FDA38u);
    ctx->pc = 0x1FDA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDA30u;
    // 0x1fda34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2215E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2215E8u, 0x1FDA30u, 0x1FDA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDA38u;
label_1fda38:
    // 0x1fda38: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1fda38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_1fda3c:
    // 0x1fda3c: 0x2821024  and         $v0, $s4, $v0
    ctx->pc = 0x1fda3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
label_1fda40:
    // 0x1fda40: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_1fda44:
    if (ctx->pc == 0x1FDA44u) {
        ctx->pc = 0x1FDA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA40u;
        // 0x1fda44: 0x3c030002  lui         $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDA48u;
        goto label_1fda48;
    }
    ctx->pc = 0x1FDA40u;
    {
        const bool branch_taken_0x1fda40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA40u;
        // 0x1fda44: 0x3c030002  lui         $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda40) {
            ctx->pc = 0x1FDA80u;
            goto label_1fda80;
        }
    }
    ctx->pc = 0x1FDA48u;
label_1fda48:
    // 0x1fda48: 0xde420008  ld          $v0, 0x8($s2)
    ctx->pc = 0x1fda48u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 8)));
label_1fda4c:
    // 0x1fda4c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1fda4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1fda50:
    // 0x1fda50: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_1fda54:
    if (ctx->pc == 0x1FDA54u) {
        ctx->pc = 0x1FDA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA50u;
        // 0x1fda54: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDA58u;
        goto label_1fda58;
    }
    ctx->pc = 0x1FDA50u;
    {
        const bool branch_taken_0x1fda50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA50u;
        // 0x1fda54: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda50) {
            ctx->pc = 0x1FDA90u;
            goto label_1fda90;
        }
    }
    ctx->pc = 0x1FDA58u;
label_1fda58:
    // 0x1fda58: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1fda58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1fda5c:
    // 0x1fda5c: 0xc05e996  jal         func_17A658
label_1fda60:
    if (ctx->pc == 0x1FDA60u) {
        ctx->pc = 0x1FDA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA5Cu;
        // 0x1fda60: 0x248478c8  addiu       $a0, $a0, 0x78C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30920));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDA64u;
        goto label_1fda64;
    }
    ctx->pc = 0x1FDA5Cu;
    SET_GPR_U32(ctx, 31, 0x1FDA64u);
    ctx->pc = 0x1FDA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDA5Cu;
    // 0x1fda60: 0x248478c8  addiu       $a0, $a0, 0x78C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x1FDA5Cu, 0x1FDA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDA64u;
label_1fda64:
    // 0x1fda64: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
label_1fda68:
    if (ctx->pc == 0x1FDA68u) {
        ctx->pc = 0x1FDA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA64u;
        // 0x1fda68: 0x32820008  andi        $v0, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDA6Cu;
        goto label_1fda6c;
    }
    ctx->pc = 0x1FDA64u;
    {
        const bool branch_taken_0x1fda64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fda64) {
            ctx->pc = 0x1FDA68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDA64u;
            // 0x1fda68: 0x32820008  andi        $v0, $s4, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDAC0u;
            goto label_1fdac0;
        }
    }
    ctx->pc = 0x1FDA6Cu;
label_1fda6c:
    // 0x1fda6c: 0x8e2401a0  lw          $a0, 0x1A0($s1)
    ctx->pc = 0x1fda6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 416)));
label_1fda70:
    // 0x1fda70: 0xc05c294  jal         func_170A50
label_1fda74:
    if (ctx->pc == 0x1FDA74u) {
        ctx->pc = 0x1FDA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA70u;
        // 0x1fda74: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDA78u;
        goto label_1fda78;
    }
    ctx->pc = 0x1FDA70u;
    SET_GPR_U32(ctx, 31, 0x1FDA78u);
    ctx->pc = 0x1FDA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDA70u;
    // 0x1fda74: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x1FDA70u, 0x1FDA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDA78u;
label_1fda78:
    // 0x1fda78: 0x10000011  b           . + 4 + (0x11 << 2)
label_1fda7c:
    if (ctx->pc == 0x1FDA7Cu) {
        ctx->pc = 0x1FDA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA78u;
        // 0x1fda7c: 0x32820008  andi        $v0, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDA80u;
        goto label_1fda80;
    }
    ctx->pc = 0x1FDA78u;
    {
        const bool branch_taken_0x1fda78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA78u;
        // 0x1fda7c: 0x32820008  andi        $v0, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda78) {
            ctx->pc = 0x1FDAC0u;
            goto label_1fdac0;
        }
    }
    ctx->pc = 0x1FDA80u;
label_1fda80:
    // 0x1fda80: 0xde420008  ld          $v0, 0x8($s2)
    ctx->pc = 0x1fda80u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 8)));
label_1fda84:
    // 0x1fda84: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1fda84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1fda88:
    // 0x1fda88: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_1fda8c:
    if (ctx->pc == 0x1FDA8Cu) {
        ctx->pc = 0x1FDA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA88u;
        // 0x1fda8c: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDA90u;
        goto label_1fda90;
    }
    ctx->pc = 0x1FDA88u;
    {
        const bool branch_taken_0x1fda88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA88u;
        // 0x1fda8c: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda88) {
            ctx->pc = 0x1FDABCu;
            goto label_1fdabc;
        }
    }
    ctx->pc = 0x1FDA90u;
label_1fda90:
    // 0x1fda90: 0x2821024  and         $v0, $s4, $v0
    ctx->pc = 0x1fda90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
label_1fda94:
    // 0x1fda94: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_1fda98:
    if (ctx->pc == 0x1FDA98u) {
        ctx->pc = 0x1FDA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA94u;
        // 0x1fda98: 0x32820008  andi        $v0, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDA9Cu;
        goto label_1fda9c;
    }
    ctx->pc = 0x1FDA94u;
    {
        const bool branch_taken_0x1fda94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA94u;
        // 0x1fda98: 0x32820008  andi        $v0, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda94) {
            ctx->pc = 0x1FDAC0u;
            goto label_1fdac0;
        }
    }
    ctx->pc = 0x1FDA9Cu;
label_1fda9c:
    // 0x1fda9c: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1fda9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1fdaa0:
    // 0x1fdaa0: 0xc05e996  jal         func_17A658
label_1fdaa4:
    if (ctx->pc == 0x1FDAA4u) {
        ctx->pc = 0x1FDAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDAA0u;
        // 0x1fdaa4: 0x248478c8  addiu       $a0, $a0, 0x78C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30920));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDAA8u;
        goto label_1fdaa8;
    }
    ctx->pc = 0x1FDAA0u;
    SET_GPR_U32(ctx, 31, 0x1FDAA8u);
    ctx->pc = 0x1FDAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDAA0u;
    // 0x1fdaa4: 0x248478c8  addiu       $a0, $a0, 0x78C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x1FDAA0u, 0x1FDAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDAA8u;
label_1fdaa8:
    // 0x1fdaa8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1fdaac:
    if (ctx->pc == 0x1FDAACu) {
        ctx->pc = 0x1FDAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDAA8u;
        // 0x1fdaac: 0x32820008  andi        $v0, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDAB0u;
        goto label_1fdab0;
    }
    ctx->pc = 0x1FDAA8u;
    {
        const bool branch_taken_0x1fdaa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdaa8) {
            ctx->pc = 0x1FDAACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDAA8u;
            // 0x1fdaac: 0x32820008  andi        $v0, $s4, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDAC0u;
            goto label_1fdac0;
        }
    }
    ctx->pc = 0x1FDAB0u;
label_1fdab0:
    // 0x1fdab0: 0x8e2401a0  lw          $a0, 0x1A0($s1)
    ctx->pc = 0x1fdab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 416)));
label_1fdab4:
    // 0x1fdab4: 0xc05c302  jal         func_170C08
label_1fdab8:
    if (ctx->pc == 0x1FDAB8u) {
        ctx->pc = 0x1FDAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDAB4u;
        // 0x1fdab8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDABCu;
        goto label_1fdabc;
    }
    ctx->pc = 0x1FDAB4u;
    SET_GPR_U32(ctx, 31, 0x1FDABCu);
    ctx->pc = 0x1FDAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDAB4u;
    // 0x1fdab8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170C08u, 0x1FDAB4u, 0x1FDABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDABCu;
label_1fdabc:
    // 0x1fdabc: 0x32820008  andi        $v0, $s4, 0x8
    ctx->pc = 0x1fdabcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8);
label_1fdac0:
    // 0x1fdac0: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
label_1fdac4:
    if (ctx->pc == 0x1FDAC4u) {
        ctx->pc = 0x1FDAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDAC0u;
        // 0x1fdac4: 0x32620004  andi        $v0, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDAC8u;
        goto label_1fdac8;
    }
    ctx->pc = 0x1FDAC0u;
    {
        const bool branch_taken_0x1fdac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDAC0u;
        // 0x1fdac4: 0x32620004  andi        $v0, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdac0) {
            ctx->pc = 0x1FDC00u;
            goto label_1fdc00;
        }
    }
    ctx->pc = 0x1FDAC8u;
label_1fdac8:
    // 0x1fdac8: 0xde420008  ld          $v0, 0x8($s2)
    ctx->pc = 0x1fdac8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 8)));
label_1fdacc:
    // 0x1fdacc: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1fdaccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_1fdad0:
    // 0x1fdad0: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
label_1fdad4:
    if (ctx->pc == 0x1FDAD4u) {
        ctx->pc = 0x1FDAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDAD0u;
        // 0x1fdad4: 0x32620004  andi        $v0, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDAD8u;
        goto label_1fdad8;
    }
    ctx->pc = 0x1FDAD0u;
    {
        const bool branch_taken_0x1fdad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDAD0u;
        // 0x1fdad4: 0x32620004  andi        $v0, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdad0) {
            ctx->pc = 0x1FDC00u;
            goto label_1fdc00;
        }
    }
    ctx->pc = 0x1FDAD8u;
label_1fdad8:
    // 0x1fdad8: 0x4be2033c  vmove.xyzw  $vf2, $vf0
    ctx->pc = 0x1fdad8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_1fdadc:
    // 0x1fdadc: 0x4be3133d  vmr32.xyzw  $vf3, $vf2
    ctx->pc = 0x1fdadcu;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1fdae0:
    // 0x1fdae0: 0xfba20030  sqc2        $vf2, 0x30($sp)
    ctx->pc = 0x1fdae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[2]));
label_1fdae4:
    // 0x1fdae4: 0x4be11b3d  vmr32.xyzw  $vf1, $vf3
    ctx->pc = 0x1fdae4u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1fdae8:
    // 0x1fdae8: 0xfba30020  sqc2        $vf3, 0x20($sp)
    ctx->pc = 0x1fdae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
label_1fdaec:
    // 0x1fdaec: 0x4be40b3d  vmr32.xyzw  $vf4, $vf1
    ctx->pc = 0x1fdaecu;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_1fdaf0:
    // 0x1fdaf0: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x1fdaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_1fdaf4:
    // 0x1fdaf4: 0xfba40000  sqc2        $vf4, 0x0($sp)
    ctx->pc = 0x1fdaf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]));
label_1fdaf8:
    // 0x1fdaf8: 0xfba20040  sqc2        $vf2, 0x40($sp)
    ctx->pc = 0x1fdaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
label_1fdafc:
    // 0x1fdafc: 0xfba30050  sqc2        $vf3, 0x50($sp)
    ctx->pc = 0x1fdafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[3]));
label_1fdb00:
    // 0x1fdb00: 0xfba10060  sqc2        $vf1, 0x60($sp)
    ctx->pc = 0x1fdb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
label_1fdb04:
    // 0x1fdb04: 0xfba40070  sqc2        $vf4, 0x70($sp)
    ctx->pc = 0x1fdb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[4]));
label_1fdb08:
    // 0x1fdb08: 0x3c044100  lui         $a0, 0x4100
    ctx->pc = 0x1fdb08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16640 << 16));
label_1fdb0c:
    // 0x1fdb0c: 0x24050000  addiu       $a1, $zero, 0x0
    ctx->pc = 0x1fdb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_1fdb10:
    // 0x1fdb10: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x1fdb10u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
label_1fdb14:
    // 0x1fdb14: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1fdb14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
label_1fdb18:
    // 0x1fdb18: 0x3c05c100  lui         $a1, 0xC100
    ctx->pc = 0x1fdb18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49408 << 16));
label_1fdb1c:
    // 0x1fdb1c: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x1fdb1cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
label_1fdb20:
    // 0x1fdb20: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x1fdb20u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_1fdb24:
    // 0x1fdb24: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x1fdb24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_1fdb28:
    // 0x1fdb28: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x1fdb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
label_1fdb2c:
    // 0x1fdb2c: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x1fdb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
label_1fdb30:
    // 0x1fdb30: 0xc089990  jal         func_226640
label_1fdb34:
    if (ctx->pc == 0x1FDB34u) {
        ctx->pc = 0x1FDB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDB30u;
        // 0x1fdb34: 0x7fa20150  sq          $v0, 0x150($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDB38u;
        goto label_1fdb38;
    }
    ctx->pc = 0x1FDB30u;
    SET_GPR_U32(ctx, 31, 0x1FDB38u);
    ctx->pc = 0x1FDB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDB30u;
    // 0x1fdb34: 0x7fa20150  sq          $v0, 0x150($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226640u, 0x1FDB30u, 0x1FDB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDB38u;
label_1fdb38:
    // 0x1fdb38: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1fdb38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1fdb3c:
    // 0x1fdb3c: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1fdb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_1fdb40:
    // 0x1fdb40: 0x24830020  addiu       $v1, $a0, 0x20
    ctx->pc = 0x1fdb40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_1fdb44:
    // 0x1fdb44: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x1fdb44u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
label_1fdb48:
    // 0x1fdb48: 0xd8640030  lqc2        $vf4, 0x30($v1)
    ctx->pc = 0x1fdb48u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
label_1fdb4c:
    // 0x1fdb4c: 0xd8670010  lqc2        $vf7, 0x10($v1)
    ctx->pc = 0x1fdb4cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_1fdb50:
    // 0x1fdb50: 0xd8680020  lqc2        $vf8, 0x20($v1)
    ctx->pc = 0x1fdb50u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_1fdb54:
    // 0x1fdb54: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x1fdb54u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1fdb58:
    // 0x1fdb58: 0xdba20010  lqc2        $vf2, 0x10($sp)
    ctx->pc = 0x1fdb58u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1fdb5c:
    // 0x1fdb5c: 0xdba30020  lqc2        $vf3, 0x20($sp)
    ctx->pc = 0x1fdb5cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1fdb60:
    // 0x1fdb60: 0xdba50030  lqc2        $vf5, 0x30($sp)
    ctx->pc = 0x1fdb60u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1fdb64:
    // 0x1fdb64: 0x4be131bc  vmulax.xyzw $ACC, $vf6, $vf1x
    ctx->pc = 0x1fdb64u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1fdb68:
    // 0x1fdb68: 0x4be138bd  vmadday.xyzw $ACC, $vf7, $vf1y
    ctx->pc = 0x1fdb68u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1fdb6c:
    // 0x1fdb6c: 0x4be140be  vmaddaz.xyzw $ACC, $vf8, $vf1z
    ctx->pc = 0x1fdb6cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1fdb70:
    // 0x1fdb70: 0x4be1204b  vmaddw.xyzw $vf1, $vf4, $vf1w
    ctx->pc = 0x1fdb70u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1fdb74:
    // 0x1fdb74: 0x4be231bc  vmulax.xyzw $ACC, $vf6, $vf2x
    ctx->pc = 0x1fdb74u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1fdb78:
    // 0x1fdb78: 0xfba100d0  sqc2        $vf1, 0xD0($sp)
    ctx->pc = 0x1fdb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[1]));
label_1fdb7c:
    // 0x1fdb7c: 0x4be238bd  vmadday.xyzw $ACC, $vf7, $vf2y
    ctx->pc = 0x1fdb7cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1fdb80:
    // 0x1fdb80: 0x4be240be  vmaddaz.xyzw $ACC, $vf8, $vf2z
    ctx->pc = 0x1fdb80u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1fdb84:
    // 0x1fdb84: 0x4be2208b  vmaddw.xyzw $vf2, $vf4, $vf2w
    ctx->pc = 0x1fdb84u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1fdb88:
    // 0x1fdb88: 0x4be331bc  vmulax.xyzw $ACC, $vf6, $vf3x
    ctx->pc = 0x1fdb88u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1fdb8c:
    // 0x1fdb8c: 0xfba200e0  sqc2        $vf2, 0xE0($sp)
    ctx->pc = 0x1fdb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[2]));
label_1fdb90:
    // 0x1fdb90: 0x4be338bd  vmadday.xyzw $ACC, $vf7, $vf3y
    ctx->pc = 0x1fdb90u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1fdb94:
    // 0x1fdb94: 0x4be340be  vmaddaz.xyzw $ACC, $vf8, $vf3z
    ctx->pc = 0x1fdb94u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1fdb98:
    // 0x1fdb98: 0x4be320cb  vmaddw.xyzw $vf3, $vf4, $vf3w
    ctx->pc = 0x1fdb98u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1fdb9c:
    // 0x1fdb9c: 0x4be531bc  vmulax.xyzw $ACC, $vf6, $vf5x
    ctx->pc = 0x1fdb9cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1fdba0:
    // 0x1fdba0: 0xfba300f0  sqc2        $vf3, 0xF0($sp)
    ctx->pc = 0x1fdba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[3]));
label_1fdba4:
    // 0x1fdba4: 0x4be538bd  vmadday.xyzw $ACC, $vf7, $vf5y
    ctx->pc = 0x1fdba4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1fdba8:
    // 0x1fdba8: 0x4be540be  vmaddaz.xyzw $ACC, $vf8, $vf5z
    ctx->pc = 0x1fdba8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_1fdbac:
    // 0x1fdbac: 0x4be5210b  vmaddw.xyzw $vf4, $vf4, $vf5w
    ctx->pc = 0x1fdbacu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_1fdbb0:
    // 0x1fdbb0: 0xfba40100  sqc2        $vf4, 0x100($sp)
    ctx->pc = 0x1fdbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[4]));
label_1fdbb4:
    // 0x1fdbb4: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x1fdbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
label_1fdbb8:
    // 0x1fdbb8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1fdbb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fdbbc:
    // 0x1fdbbc: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x1fdbbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fdbc0:
    // 0x1fdbc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fdbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fdbc4:
    // 0x1fdbc4: 0xfba200a0  sqc2        $vf2, 0xA0($sp)
    ctx->pc = 0x1fdbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[2]));
label_1fdbc8:
    // 0x1fdbc8: 0xfba300b0  sqc2        $vf3, 0xB0($sp)
    ctx->pc = 0x1fdbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[3]));
label_1fdbcc:
    // 0x1fdbcc: 0x24a578e0  addiu       $a1, $a1, 0x78E0
    ctx->pc = 0x1fdbccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30944));
label_1fdbd0:
    // 0x1fdbd0: 0xfba400c0  sqc2        $vf4, 0xC0($sp)
    ctx->pc = 0x1fdbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[4]));
label_1fdbd4:
    // 0x1fdbd4: 0xc089df8  jal         func_2277E0
label_1fdbd8:
    if (ctx->pc == 0x1FDBD8u) {
        ctx->pc = 0x1FDBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDBD4u;
        // 0x1fdbd8: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDBDCu;
        goto label_1fdbdc;
    }
    ctx->pc = 0x1FDBD4u;
    SET_GPR_U32(ctx, 31, 0x1FDBDCu);
    ctx->pc = 0x1FDBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDBD4u;
    // 0x1fdbd8: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2277E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2277E0u, 0x1FDBD4u, 0x1FDBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDBDCu;
label_1fdbdc:
    // 0x1fdbdc: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1fdbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1fdbe0:
    // 0x1fdbe0: 0xc05e996  jal         func_17A658
label_1fdbe4:
    if (ctx->pc == 0x1FDBE4u) {
        ctx->pc = 0x1FDBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDBE0u;
        // 0x1fdbe4: 0x248478f0  addiu       $a0, $a0, 0x78F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30960));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDBE8u;
        goto label_1fdbe8;
    }
    ctx->pc = 0x1FDBE0u;
    SET_GPR_U32(ctx, 31, 0x1FDBE8u);
    ctx->pc = 0x1FDBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDBE0u;
    // 0x1fdbe4: 0x248478f0  addiu       $a0, $a0, 0x78F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x1FDBE0u, 0x1FDBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDBE8u;
label_1fdbe8:
    // 0x1fdbe8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1fdbec:
    if (ctx->pc == 0x1FDBECu) {
        ctx->pc = 0x1FDBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDBE8u;
        // 0x1fdbec: 0x32620004  andi        $v0, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDBF0u;
        goto label_1fdbf0;
    }
    ctx->pc = 0x1FDBE8u;
    {
        const bool branch_taken_0x1fdbe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdbe8) {
            ctx->pc = 0x1FDBECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDBE8u;
            // 0x1fdbec: 0x32620004  andi        $v0, $s3, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDC00u;
            goto label_1fdc00;
        }
    }
    ctx->pc = 0x1FDBF0u;
label_1fdbf0:
    // 0x1fdbf0: 0x8e2401a0  lw          $a0, 0x1A0($s1)
    ctx->pc = 0x1fdbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 416)));
label_1fdbf4:
    // 0x1fdbf4: 0xc05c294  jal         func_170A50
label_1fdbf8:
    if (ctx->pc == 0x1FDBF8u) {
        ctx->pc = 0x1FDBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDBF4u;
        // 0x1fdbf8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDBFCu;
        goto label_1fdbfc;
    }
    ctx->pc = 0x1FDBF4u;
    SET_GPR_U32(ctx, 31, 0x1FDBFCu);
    ctx->pc = 0x1FDBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDBF4u;
    // 0x1fdbf8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x1FDBF4u, 0x1FDBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDBFCu;
label_1fdbfc:
    // 0x1fdbfc: 0x32620004  andi        $v0, $s3, 0x4
    ctx->pc = 0x1fdbfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
label_1fdc00:
    // 0x1fdc00: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
label_1fdc04:
    if (ctx->pc == 0x1FDC04u) {
        ctx->pc = 0x1FDC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC00u;
        // 0x1fdc04: 0x8e440030  lw          $a0, 0x30($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDC08u;
        goto label_1fdc08;
    }
    ctx->pc = 0x1FDC00u;
    {
        const bool branch_taken_0x1fdc00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdc00) {
            ctx->pc = 0x1FDC04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDC00u;
            // 0x1fdc04: 0x8e440030  lw          $a0, 0x30($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDC58u;
            goto label_1fdc58;
        }
    }
    ctx->pc = 0x1FDC08u;
label_1fdc08:
    // 0x1fdc08: 0xde430000  ld          $v1, 0x0($s2)
    ctx->pc = 0x1fdc08u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 0)));
label_1fdc0c:
    // 0x1fdc0c: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x1fdc0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_1fdc10:
    // 0x1fdc10: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_1fdc14:
    if (ctx->pc == 0x1FDC14u) {
        ctx->pc = 0x1FDC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC10u;
        // 0x1fdc14: 0x8e440030  lw          $a0, 0x30($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDC18u;
        goto label_1fdc18;
    }
    ctx->pc = 0x1FDC10u;
    {
        const bool branch_taken_0x1fdc10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fdc10) {
            ctx->pc = 0x1FDC14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDC10u;
            // 0x1fdc14: 0x8e440030  lw          $a0, 0x30($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDC58u;
            goto label_1fdc58;
        }
    }
    ctx->pc = 0x1FDC18u;
label_1fdc18:
    // 0x1fdc18: 0x30620380  andi        $v0, $v1, 0x380
    ctx->pc = 0x1fdc18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)896);
label_1fdc1c:
    // 0x1fdc1c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1fdc20:
    if (ctx->pc == 0x1FDC20u) {
        ctx->pc = 0x1FDC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC1Cu;
        // 0x1fdc20: 0x3c04002b  lui         $a0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDC24u;
        goto label_1fdc24;
    }
    ctx->pc = 0x1FDC1Cu;
    {
        const bool branch_taken_0x1fdc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC1Cu;
        // 0x1fdc20: 0x3c04002b  lui         $a0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdc1c) {
            ctx->pc = 0x1FDC38u;
            goto label_1fdc38;
        }
    }
    ctx->pc = 0x1FDC24u;
label_1fdc24:
    // 0x1fdc24: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1fdc24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1fdc28:
    // 0x1fdc28: 0xc05e996  jal         func_17A658
label_1fdc2c:
    if (ctx->pc == 0x1FDC2Cu) {
        ctx->pc = 0x1FDC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC28u;
        // 0x1fdc2c: 0x24847908  addiu       $a0, $a0, 0x7908 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30984));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDC30u;
        goto label_1fdc30;
    }
    ctx->pc = 0x1FDC28u;
    SET_GPR_U32(ctx, 31, 0x1FDC30u);
    ctx->pc = 0x1FDC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDC28u;
    // 0x1fdc2c: 0x24847908  addiu       $a0, $a0, 0x7908 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x1FDC28u, 0x1FDC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDC30u;
label_1fdc30:
    // 0x1fdc30: 0x10000003  b           . + 4 + (0x3 << 2)
label_1fdc34:
    if (ctx->pc == 0x1FDC34u) {
        ctx->pc = 0x1FDC38u;
        goto label_1fdc38;
    }
    ctx->pc = 0x1FDC30u;
    {
        const bool branch_taken_0x1fdc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdc30) {
            ctx->pc = 0x1FDC40u;
            goto label_1fdc40;
        }
    }
    ctx->pc = 0x1FDC38u;
label_1fdc38:
    // 0x1fdc38: 0xc05e996  jal         func_17A658
label_1fdc3c:
    if (ctx->pc == 0x1FDC3Cu) {
        ctx->pc = 0x1FDC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC38u;
        // 0x1fdc3c: 0x248478f0  addiu       $a0, $a0, 0x78F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30960));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDC40u;
        goto label_1fdc40;
    }
    ctx->pc = 0x1FDC38u;
    SET_GPR_U32(ctx, 31, 0x1FDC40u);
    ctx->pc = 0x1FDC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDC38u;
    // 0x1fdc3c: 0x248478f0  addiu       $a0, $a0, 0x78F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x1FDC38u, 0x1FDC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDC40u;
label_1fdc40:
    // 0x1fdc40: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1fdc44:
    if (ctx->pc == 0x1FDC44u) {
        ctx->pc = 0x1FDC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC40u;
        // 0x1fdc44: 0x8e440030  lw          $a0, 0x30($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDC48u;
        goto label_1fdc48;
    }
    ctx->pc = 0x1FDC40u;
    {
        const bool branch_taken_0x1fdc40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdc40) {
            ctx->pc = 0x1FDC44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDC40u;
            // 0x1fdc44: 0x8e440030  lw          $a0, 0x30($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDC58u;
            goto label_1fdc58;
        }
    }
    ctx->pc = 0x1FDC48u;
label_1fdc48:
    // 0x1fdc48: 0x8e2401a0  lw          $a0, 0x1A0($s1)
    ctx->pc = 0x1fdc48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 416)));
label_1fdc4c:
    // 0x1fdc4c: 0xc05c294  jal         func_170A50
label_1fdc50:
    if (ctx->pc == 0x1FDC50u) {
        ctx->pc = 0x1FDC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC4Cu;
        // 0x1fdc50: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDC54u;
        goto label_1fdc54;
    }
    ctx->pc = 0x1FDC4Cu;
    SET_GPR_U32(ctx, 31, 0x1FDC54u);
    ctx->pc = 0x1FDC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDC4Cu;
    // 0x1fdc50: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x1FDC4Cu, 0x1FDC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDC54u;
label_1fdc54:
    // 0x1fdc54: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x1fdc54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_1fdc58:
    // 0x1fdc58: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1fdc58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1fdc5c:
    // 0x1fdc5c: 0x8c42e2a8  lw          $v0, -0x1D58($v0)
    ctx->pc = 0x1fdc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959784)));
label_1fdc60:
    // 0x1fdc60: 0x808300ce  lb          $v1, 0xCE($a0)
    ctx->pc = 0x1fdc60u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 206)));
label_1fdc64:
    // 0x1fdc64: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x1fdc64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_1fdc68:
    // 0x1fdc68: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_1fdc6c:
    if (ctx->pc == 0x1FDC6Cu) {
        ctx->pc = 0x1FDC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC68u;
        // 0x1fdc6c: 0x3182a  slt         $v1, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDC70u;
        goto label_1fdc70;
    }
    ctx->pc = 0x1FDC68u;
    {
        const bool branch_taken_0x1fdc68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC68u;
        // 0x1fdc6c: 0x3182a  slt         $v1, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdc68) {
            ctx->pc = 0x1FDCF0u;
            goto label_1fdcf0;
        }
    }
    ctx->pc = 0x1FDC70u;
label_1fdc70:
    // 0x1fdc70: 0x54600024  bnel        $v1, $zero, . + 4 + (0x24 << 2)
label_1fdc74:
    if (ctx->pc == 0x1FDC74u) {
        ctx->pc = 0x1FDC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC70u;
        // 0x1fdc74: 0xde420000  ld          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDC78u;
        goto label_1fdc78;
    }
    ctx->pc = 0x1FDC70u;
    {
        const bool branch_taken_0x1fdc70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fdc70) {
            ctx->pc = 0x1FDC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDC70u;
            // 0x1fdc74: 0xde420000  ld          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDD04u;
            goto label_1fdd04;
        }
    }
    ctx->pc = 0x1FDC78u;
label_1fdc78:
    // 0x1fdc78: 0xc07b60a  jal         func_1ED828
label_1fdc7c:
    if (ctx->pc == 0x1FDC7Cu) {
        ctx->pc = 0x1FDC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC78u;
        // 0x1fdc7c: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDC80u;
        goto label_1fdc80;
    }
    ctx->pc = 0x1FDC78u;
    SET_GPR_U32(ctx, 31, 0x1FDC80u);
    ctx->pc = 0x1FDC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDC78u;
    // 0x1fdc7c: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x1FDC78u, 0x1FDC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDC80u;
label_1fdc80:
    // 0x1fdc80: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1fdc80u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1fdc84:
    // 0x1fdc84: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x1fdc84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_1fdc88:
    // 0x1fdc88: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fdc88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1fdc8c:
    // 0x1fdc8c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1fdc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1fdc90:
    // 0x1fdc90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1fdc90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fdc94:
    // 0x1fdc94: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1fdc94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1fdc98:
    // 0x1fdc98: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1fdc98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1fdc9c:
    // 0x1fdc9c: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x1fdc9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_1fdca0:
    // 0x1fdca0: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1fdca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1fdca4:
    // 0x1fdca4: 0x40f809  jalr        $v0
label_1fdca8:
    if (ctx->pc == 0x1FDCA8u) {
        ctx->pc = 0x1FDCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCA4u;
        // 0x1fdca8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDCACu;
        goto label_1fdcac;
    }
    ctx->pc = 0x1FDCA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FDCACu);
        ctx->pc = 0x1FDCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCA4u;
        // 0x1fdca8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDCA4u, 0x1FDCACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FDCACu;
label_1fdcac:
    // 0x1fdcac: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x1fdcacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_1fdcb0:
    // 0x1fdcb0: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1fdcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_1fdcb4:
    // 0x1fdcb4: 0xc05c2d8  jal         func_170B60
label_1fdcb8:
    if (ctx->pc == 0x1FDCB8u) {
        ctx->pc = 0x1FDCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCB4u;
        // 0x1fdcb8: 0x24a57920  addiu       $a1, $a1, 0x7920 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31008));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDCBCu;
        goto label_1fdcbc;
    }
    ctx->pc = 0x1FDCB4u;
    SET_GPR_U32(ctx, 31, 0x1FDCBCu);
    ctx->pc = 0x1FDCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDCB4u;
    // 0x1fdcb8: 0x24a57920  addiu       $a1, $a1, 0x7920 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170B60u, 0x1FDCB4u, 0x1FDCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDCBCu;
label_1fdcbc:
    // 0x1fdcbc: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1fdcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_1fdcc0:
    // 0x1fdcc0: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x1fdcc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_1fdcc4:
    // 0x1fdcc4: 0xc05c2d8  jal         func_170B60
label_1fdcc8:
    if (ctx->pc == 0x1FDCC8u) {
        ctx->pc = 0x1FDCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCC4u;
        // 0x1fdcc8: 0x24a57938  addiu       $a1, $a1, 0x7938 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDCCCu;
        goto label_1fdccc;
    }
    ctx->pc = 0x1FDCC4u;
    SET_GPR_U32(ctx, 31, 0x1FDCCCu);
    ctx->pc = 0x1FDCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDCC4u;
    // 0x1fdcc8: 0x24a57938  addiu       $a1, $a1, 0x7938 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170B60u, 0x1FDCC4u, 0x1FDCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDCCCu;
label_1fdccc:
    // 0x1fdccc: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x1fdcccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_1fdcd0:
    // 0x1fdcd0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1fdcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1fdcd4:
    // 0x1fdcd4: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x1fdcd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_1fdcd8:
    // 0x1fdcd8: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1fdcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_1fdcdc:
    // 0x1fdcdc: 0x40f809  jalr        $v0
label_1fdce0:
    if (ctx->pc == 0x1FDCE0u) {
        ctx->pc = 0x1FDCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCDCu;
        // 0x1fdce0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDCE4u;
        goto label_1fdce4;
    }
    ctx->pc = 0x1FDCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FDCE4u);
        ctx->pc = 0x1FDCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCDCu;
        // 0x1fdce0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDCDCu, 0x1FDCE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FDCE4u;
label_1fdce4:
    // 0x1fdce4: 0x10000007  b           . + 4 + (0x7 << 2)
label_1fdce8:
    if (ctx->pc == 0x1FDCE8u) {
        ctx->pc = 0x1FDCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCE4u;
        // 0x1fdce8: 0xde420000  ld          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDCECu;
        goto label_1fdcec;
    }
    ctx->pc = 0x1FDCE4u;
    {
        const bool branch_taken_0x1fdce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCE4u;
        // 0x1fdce8: 0xde420000  ld          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdce4) {
            ctx->pc = 0x1FDD04u;
            goto label_1fdd04;
        }
    }
    ctx->pc = 0x1FDCECu;
label_1fdcec:
    // 0x1fdcec: 0x0  nop
    ctx->pc = 0x1fdcecu;
    // NOP
label_1fdcf0:
    // 0x1fdcf0: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_1fdcf4:
    if (ctx->pc == 0x1FDCF4u) {
        ctx->pc = 0x1FDCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCF0u;
        // 0x1fdcf4: 0xde420000  ld          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDCF8u;
        goto label_1fdcf8;
    }
    ctx->pc = 0x1FDCF0u;
    {
        const bool branch_taken_0x1fdcf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdcf0) {
            ctx->pc = 0x1FDCF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDCF0u;
            // 0x1fdcf4: 0xde420000  ld          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDD04u;
            goto label_1fdd04;
        }
    }
    ctx->pc = 0x1FDCF8u;
label_1fdcf8:
    // 0x1fdcf8: 0xc05c2e6  jal         func_170B98
label_1fdcfc:
    if (ctx->pc == 0x1FDCFCu) {
        ctx->pc = 0x1FDD00u;
        goto label_1fdd00;
    }
    ctx->pc = 0x1FDCF8u;
    SET_GPR_U32(ctx, 31, 0x1FDD00u);
    ctx->pc = 0x170B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170B98u, 0x1FDCF8u, 0x1FDD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDD00u;
label_1fdd00:
    // 0x1fdd00: 0xde420000  ld          $v0, 0x0($s2)
    ctx->pc = 0x1fdd00u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 0)));
label_1fdd04:
    // 0x1fdd04: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x1fdd04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
label_1fdd08:
    // 0x1fdd08: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_1fdd0c:
    if (ctx->pc == 0x1FDD0Cu) {
        ctx->pc = 0x1FDD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD08u;
        // 0x1fdd0c: 0x32620200  andi        $v0, $s3, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDD10u;
        goto label_1fdd10;
    }
    ctx->pc = 0x1FDD08u;
    {
        const bool branch_taken_0x1fdd08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD08u;
        // 0x1fdd0c: 0x32620200  andi        $v0, $s3, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdd08) {
            ctx->pc = 0x1FDD38u;
            goto label_1fdd38;
        }
    }
    ctx->pc = 0x1FDD10u;
label_1fdd10:
    // 0x1fdd10: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_1fdd14:
    if (ctx->pc == 0x1FDD14u) {
        ctx->pc = 0x1FDD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD10u;
        // 0x1fdd14: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDD18u;
        goto label_1fdd18;
    }
    ctx->pc = 0x1FDD10u;
    {
        const bool branch_taken_0x1fdd10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD10u;
        // 0x1fdd14: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdd10) {
            ctx->pc = 0x1FDD3Cu;
            goto label_1fdd3c;
        }
    }
    ctx->pc = 0x1FDD18u;
label_1fdd18:
    // 0x1fdd18: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1fdd18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1fdd1c:
    // 0x1fdd1c: 0xc05e996  jal         func_17A658
label_1fdd20:
    if (ctx->pc == 0x1FDD20u) {
        ctx->pc = 0x1FDD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD1Cu;
        // 0x1fdd20: 0x24847950  addiu       $a0, $a0, 0x7950 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDD24u;
        goto label_1fdd24;
    }
    ctx->pc = 0x1FDD1Cu;
    SET_GPR_U32(ctx, 31, 0x1FDD24u);
    ctx->pc = 0x1FDD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDD1Cu;
    // 0x1fdd20: 0x24847950  addiu       $a0, $a0, 0x7950 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x1FDD1Cu, 0x1FDD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDD24u;
label_1fdd24:
    // 0x1fdd24: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1fdd28:
    if (ctx->pc == 0x1FDD28u) {
        ctx->pc = 0x1FDD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD24u;
        // 0x1fdd28: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDD2Cu;
        goto label_1fdd2c;
    }
    ctx->pc = 0x1FDD24u;
    {
        const bool branch_taken_0x1fdd24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdd24) {
            ctx->pc = 0x1FDD28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDD24u;
            // 0x1fdd28: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDD3Cu;
            goto label_1fdd3c;
        }
    }
    ctx->pc = 0x1FDD2Cu;
label_1fdd2c:
    // 0x1fdd2c: 0x8e2401a0  lw          $a0, 0x1A0($s1)
    ctx->pc = 0x1fdd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 416)));
label_1fdd30:
    // 0x1fdd30: 0xc05c294  jal         func_170A50
label_1fdd34:
    if (ctx->pc == 0x1FDD34u) {
        ctx->pc = 0x1FDD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD30u;
        // 0x1fdd34: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDD38u;
        goto label_1fdd38;
    }
    ctx->pc = 0x1FDD30u;
    SET_GPR_U32(ctx, 31, 0x1FDD38u);
    ctx->pc = 0x1FDD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDD30u;
    // 0x1fdd34: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x1FDD30u, 0x1FDD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDD38u;
label_1fdd38:
    // 0x1fdd38: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x1fdd38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
label_1fdd3c:
    // 0x1fdd3c: 0x2821024  and         $v0, $s4, $v0
    ctx->pc = 0x1fdd3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
label_1fdd40:
    // 0x1fdd40: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1fdd44:
    if (ctx->pc == 0x1FDD44u) {
        ctx->pc = 0x1FDD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD40u;
        // 0x1fdd44: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDD48u;
        goto label_1fdd48;
    }
    ctx->pc = 0x1FDD40u;
    {
        const bool branch_taken_0x1fdd40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD40u;
        // 0x1fdd44: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdd40) {
            ctx->pc = 0x1FDD6Cu;
            goto label_1fdd6c;
        }
    }
    ctx->pc = 0x1FDD48u;
label_1fdd48:
    // 0x1fdd48: 0xde420008  ld          $v0, 0x8($s2)
    ctx->pc = 0x1fdd48u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 8)));
label_1fdd4c:
    // 0x1fdd4c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1fdd4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1fdd50:
    // 0x1fdd50: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_1fdd54:
    if (ctx->pc == 0x1FDD54u) {
        ctx->pc = 0x1FDD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD50u;
        // 0x1fdd54: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDD58u;
        goto label_1fdd58;
    }
    ctx->pc = 0x1FDD50u;
    {
        const bool branch_taken_0x1fdd50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fdd50) {
            ctx->pc = 0x1FDD54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDD50u;
            // 0x1fdd54: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDD70u;
            goto label_1fdd70;
        }
    }
    ctx->pc = 0x1FDD58u;
label_1fdd58:
    // 0x1fdd58: 0x3262004c  andi        $v0, $s3, 0x4C
    ctx->pc = 0x1fdd58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)76);
label_1fdd5c:
    // 0x1fdd5c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1fdd60:
    if (ctx->pc == 0x1FDD60u) {
        ctx->pc = 0x1FDD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD5Cu;
        // 0x1fdd60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDD64u;
        goto label_1fdd64;
    }
    ctx->pc = 0x1FDD5Cu;
    {
        const bool branch_taken_0x1fdd5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD5Cu;
        // 0x1fdd60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdd5c) {
            ctx->pc = 0x1FDD6Cu;
            goto label_1fdd6c;
        }
    }
    ctx->pc = 0x1FDD64u;
label_1fdd64:
    // 0x1fdd64: 0xc07f636  jal         func_1FD8D8
label_1fdd68:
    if (ctx->pc == 0x1FDD68u) {
        ctx->pc = 0x1FDD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD64u;
        // 0x1fdd68: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDD6Cu;
        goto label_1fdd6c;
    }
    ctx->pc = 0x1FDD64u;
    SET_GPR_U32(ctx, 31, 0x1FDD6Cu);
    ctx->pc = 0x1FDD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDD64u;
    // 0x1fdd68: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD8D8u, 0x1FDD64u, 0x1FDD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDD6Cu;
label_1fdd6c:
    // 0x1fdd6c: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x1fdd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_1fdd70:
    // 0x1fdd70: 0x10800029  beqz        $a0, . + 4 + (0x29 << 2)
label_1fdd74:
    if (ctx->pc == 0x1FDD74u) {
        ctx->pc = 0x1FDD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD70u;
        // 0x1fdd74: 0x32620380  andi        $v0, $s3, 0x380 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)896);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDD78u;
        goto label_1fdd78;
    }
    ctx->pc = 0x1FDD70u;
    {
        const bool branch_taken_0x1fdd70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD70u;
        // 0x1fdd74: 0x32620380  andi        $v0, $s3, 0x380 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)896);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdd70) {
            ctx->pc = 0x1FDE18u;
            goto label_1fde18;
        }
    }
    ctx->pc = 0x1FDD78u;
label_1fdd78:
    // 0x1fdd78: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_1fdd7c:
    if (ctx->pc == 0x1FDD7Cu) {
        ctx->pc = 0x1FDD80u;
        goto label_1fdd80;
    }
    ctx->pc = 0x1FDD78u;
    {
        const bool branch_taken_0x1fdd78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdd78) {
            ctx->pc = 0x1FDE10u;
            goto label_1fde10;
        }
    }
    ctx->pc = 0x1FDD80u;
label_1fdd80:
    // 0x1fdd80: 0xda2100e0  lqc2        $vf1, 0xE0($s1)
    ctx->pc = 0x1fdd80u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 224)));
label_1fdd84:
    // 0x1fdd84: 0x4be1086a  vmul.xyzw   $vf1, $vf1, $vf1
    ctx->pc = 0x1fdd84u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1fdd88:
    // 0x1fdd88: 0x4b010881  vaddy.x     $vf2, $vf1, $vf1y
    ctx->pc = 0x1fdd88u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1fdd8c:
    // 0x1fdd8c: 0x4b011082  vaddz.x     $vf2, $vf2, $vf1z
    ctx->pc = 0x1fdd8cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1fdd90:
    // 0x1fdd90: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1fdd90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_1fdd94:
    // 0x1fdd94: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x1fdd94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_1fdd98:
    // 0x1fdd98: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1fdd98u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
label_1fdd9c:
    // 0x1fdd9c: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x1fdd9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
label_1fdda0:
    // 0x1fdda0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x1fdda0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_1fdda4:
    // 0x1fdda4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1fdda4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1fdda8:
    // 0x1fdda8: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x1fdda8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
label_1fddac:
    // 0x1fddac: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x1fddacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_1fddb0:
    // 0x1fddb0: 0x46000004  c1          0x4
    ctx->pc = 0x1fddb0u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
label_1fddb4:
    // 0x1fddb4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1fddb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1fddb8:
    // 0x1fddb8: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x1fddb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_1fddbc:
    // 0x1fddbc: 0xc442c658  lwc1        $f2, -0x39A8($v0)
    ctx->pc = 0x1fddbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1fddc0:
    // 0x1fddc0: 0xc4810020  lwc1        $f1, 0x20($a0)
    ctx->pc = 0x1fddc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1fddc4:
    // 0x1fddc4: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x1fddc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
label_1fddc8:
    // 0x1fddc8: 0x2821024  and         $v0, $s4, $v0
    ctx->pc = 0x1fddc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
label_1fddcc:
    // 0x1fddcc: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x1fddccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
label_1fddd0:
    // 0x1fddd0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1fddd0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
label_1fddd4:
    // 0x1fddd4: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x1fddd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
label_1fddd8:
    // 0x1fddd8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1fddd8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_1fdddc:
    // 0x1fdddc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1fdddcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1fdde0:
    // 0x1fdde0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_1fdde4:
    if (ctx->pc == 0x1FDDE4u) {
        ctx->pc = 0x1FDDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDDE0u;
        // 0x1fdde4: 0xe4810020  swc1        $f1, 0x20($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDDE8u;
        goto label_1fdde8;
    }
    ctx->pc = 0x1FDDE0u;
    {
        const bool branch_taken_0x1fdde0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDDE0u;
        // 0x1fdde4: 0xe4810020  swc1        $f1, 0x20($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdde0) {
            ctx->pc = 0x1FDE10u;
            goto label_1fde10;
        }
    }
    ctx->pc = 0x1FDDE8u;
label_1fdde8:
    // 0x1fdde8: 0xde420008  ld          $v0, 0x8($s2)
    ctx->pc = 0x1fdde8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 8)));
label_1fddec:
    // 0x1fddec: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1fddecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
label_1fddf0:
    // 0x1fddf0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1fddf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1fddf4:
    // 0x1fddf4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1fddf8:
    if (ctx->pc == 0x1FDDF8u) {
        ctx->pc = 0x1FDDFCu;
        goto label_1fddfc;
    }
    ctx->pc = 0x1FDDF4u;
    {
        const bool branch_taken_0x1fddf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fddf4) {
            ctx->pc = 0x1FDE10u;
            goto label_1fde10;
        }
    }
    ctx->pc = 0x1FDDFCu;
label_1fddfc:
    // 0x1fddfc: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x1fddfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_1fde00:
    // 0x1fde00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fde00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1fde04:
    // 0x1fde04: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1fde04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1fde08:
    // 0x1fde08: 0xe4800020  swc1        $f0, 0x20($a0)
    ctx->pc = 0x1fde08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
label_1fde0c:
    // 0x1fde0c: 0x0  nop
    ctx->pc = 0x1fde0cu;
    // NOP
label_1fde10:
    // 0x1fde10: 0xc07f9d0  jal         func_1FE740
label_1fde14:
    if (ctx->pc == 0x1FDE14u) {
        ctx->pc = 0x1FDE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDE10u;
        // 0x1fde14: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDE18u;
        goto label_1fde18;
    }
    ctx->pc = 0x1FDE10u;
    SET_GPR_U32(ctx, 31, 0x1FDE18u);
    ctx->pc = 0x1FDE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDE10u;
    // 0x1fde14: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE740u, 0x1FDE10u, 0x1FDE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDE18u;
label_1fde18:
    // 0x1fde18: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x1fde18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_1fde1c:
    // 0x1fde1c: 0x10600064  beqz        $v1, . + 4 + (0x64 << 2)
label_1fde20:
    if (ctx->pc == 0x1FDE20u) {
        ctx->pc = 0x1FDE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDE1Cu;
        // 0x1fde20: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDE24u;
        goto label_1fde24;
    }
    ctx->pc = 0x1FDE1Cu;
    {
        const bool branch_taken_0x1fde1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDE1Cu;
        // 0x1fde20: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fde1c) {
            ctx->pc = 0x1FDFB0u;
            goto label_1fdfb0;
        }
    }
    ctx->pc = 0x1FDE24u;
label_1fde24:
    // 0x1fde24: 0x2821024  and         $v0, $s4, $v0
    ctx->pc = 0x1fde24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
label_1fde28:
    // 0x1fde28: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_1fde2c:
    if (ctx->pc == 0x1FDE2Cu) {
        ctx->pc = 0x1FDE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDE28u;
        // 0x1fde2c: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDE30u;
        goto label_1fde30;
    }
    ctx->pc = 0x1FDE28u;
    {
        const bool branch_taken_0x1fde28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDE28u;
        // 0x1fde2c: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fde28) {
            ctx->pc = 0x1FDE3Cu;
            goto label_1fde3c;
        }
    }
    ctx->pc = 0x1FDE30u;
label_1fde30:
    // 0x1fde30: 0x32620380  andi        $v0, $s3, 0x380
    ctx->pc = 0x1fde30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)896);
label_1fde34:
    // 0x1fde34: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
label_1fde38:
    if (ctx->pc == 0x1FDE38u) {
        ctx->pc = 0x1FDE3Cu;
        goto label_1fde3c;
    }
    ctx->pc = 0x1FDE34u;
    {
        const bool branch_taken_0x1fde34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fde34) {
            ctx->pc = 0x1FDFA8u;
            goto label_1fdfa8;
        }
    }
    ctx->pc = 0x1FDE3Cu;
label_1fde3c:
    // 0x1fde3c: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x1fde3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1fde40:
    // 0x1fde40: 0xc601c658  lwc1        $f1, -0x39A8($s0)
    ctx->pc = 0x1fde40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1fde44:
    // 0x1fde44: 0x32620300  andi        $v0, $s3, 0x300
    ctx->pc = 0x1fde44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)768);
label_1fde48:
    // 0x1fde48: 0xc6350230  lwc1        $f21, 0x230($s1)
    ctx->pc = 0x1fde48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 560)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_1fde4c:
    // 0x1fde4c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1fde50:
    if (ctx->pc == 0x1FDE50u) {
        ctx->pc = 0x1FDE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDE4Cu;
        // 0x1fde50: 0x460105c0  add.s       $f23, $f0, $f1 (Delay Slot)
        ctx->f[23] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDE54u;
        goto label_1fde54;
    }
    ctx->pc = 0x1FDE4Cu;
    {
        const bool branch_taken_0x1fde4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDE4Cu;
        // 0x1fde50: 0x460105c0  add.s       $f23, $f0, $f1 (Delay Slot)
        ctx->f[23] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fde4c) {
            ctx->pc = 0x1FDE5Cu;
            goto label_1fde5c;
        }
    }
    ctx->pc = 0x1FDE54u;
label_1fde54:
    // 0x1fde54: 0x10000002  b           . + 4 + (0x2 << 2)
label_1fde58:
    if (ctx->pc == 0x1FDE58u) {
        ctx->pc = 0x1FDE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDE54u;
        // 0x1fde58: 0xc4750014  lwc1        $f21, 0x14($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDE5Cu;
        goto label_1fde5c;
    }
    ctx->pc = 0x1FDE54u;
    {
        const bool branch_taken_0x1fde54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDE54u;
        // 0x1fde58: 0xc4750014  lwc1        $f21, 0x14($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fde54) {
            ctx->pc = 0x1FDE60u;
            goto label_1fde60;
        }
    }
    ctx->pc = 0x1FDE5Cu;
label_1fde5c:
    // 0x1fde5c: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x1fde5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_1fde60:
    // 0x1fde60: 0xe4770018  swc1        $f23, 0x18($v1)
    ctx->pc = 0x1fde60u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
label_1fde64:
    // 0x1fde64: 0xe4750014  swc1        $f21, 0x14($v1)
    ctx->pc = 0x1fde64u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
label_1fde68:
    // 0x1fde68: 0xda2200e0  lqc2        $vf2, 0xE0($s1)
    ctx->pc = 0x1fde68u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 224)));
label_1fde6c:
    // 0x1fde6c: 0x4be210aa  vmul.xyzw   $vf2, $vf2, $vf2
    ctx->pc = 0x1fde6cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1fde70:
    // 0x1fde70: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1fde70u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1fde74:
    // 0x1fde74: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1fde74u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1fde78:
    // 0x1fde78: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1fde78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1fde7c:
    // 0x1fde7c: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x1fde7cu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
label_1fde80:
    // 0x1fde80: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1fde80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1fde84:
    // 0x1fde84: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1fde84u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1fde88:
    // 0x1fde88: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x1fde88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_1fde8c:
    // 0x1fde8c: 0x46000584  c1          0x584
    ctx->pc = 0x1fde8cu;
    ctx->f[22] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
label_1fde90:
    // 0x1fde90: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x1fde90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_1fde94:
    // 0x1fde94: 0x40f809  jalr        $v0
label_1fde98:
    if (ctx->pc == 0x1FDE98u) {
        ctx->pc = 0x1FDE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDE94u;
        // 0x1fde98: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDE9Cu;
        goto label_1fde9c;
    }
    ctx->pc = 0x1FDE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FDE9Cu);
        ctx->pc = 0x1FDE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDE94u;
        // 0x1fde98: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDE94u, 0x1FDE9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FDE9Cu;
label_1fde9c:
    // 0x1fde9c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fde9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fdea0:
    // 0x1fdea0: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
label_1fdea4:
    if (ctx->pc == 0x1FDEA4u) {
        ctx->pc = 0x1FDEA8u;
        goto label_1fdea8;
    }
    ctx->pc = 0x1FDEA0u;
    {
        const bool branch_taken_0x1fdea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdea0) {
            ctx->pc = 0x1FDEE8u;
            goto label_1fdee8;
        }
    }
    ctx->pc = 0x1FDEA8u;
label_1fdea8:
    // 0x1fdea8: 0x78620050  lq          $v0, 0x50($v1)
    ctx->pc = 0x1fdea8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 80)));
label_1fdeac:
    // 0x1fdeac: 0x7fa20110  sq          $v0, 0x110($sp)
    ctx->pc = 0x1fdeacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
label_1fdeb0:
    // 0x1fdeb0: 0x78620060  lq          $v0, 0x60($v1)
    ctx->pc = 0x1fdeb0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 96)));
label_1fdeb4:
    // 0x1fdeb4: 0x7fa20120  sq          $v0, 0x120($sp)
    ctx->pc = 0x1fdeb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 2));
label_1fdeb8:
    // 0x1fdeb8: 0x78620070  lq          $v0, 0x70($v1)
    ctx->pc = 0x1fdeb8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 112)));
label_1fdebc:
    // 0x1fdebc: 0x7fa20130  sq          $v0, 0x130($sp)
    ctx->pc = 0x1fdebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 2));
label_1fdec0:
    // 0x1fdec0: 0xd8610080  lqc2        $vf1, 0x80($v1)
    ctx->pc = 0x1fdec0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 128)));
label_1fdec4:
    // 0x1fdec4: 0x4be108aa  vmul.xyzw   $vf2, $vf1, $vf1
    ctx->pc = 0x1fdec4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1fdec8:
    // 0x1fdec8: 0xfba10140  sqc2        $vf1, 0x140($sp)
    ctx->pc = 0x1fdec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), _mm_castps_si128(ctx->vu0_vf[1]));
label_1fdecc:
    // 0x1fdecc: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1fdeccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1fded0:
    // 0x1fded0: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1fded0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1fded4:
    // 0x1fded4: 0xc601c658  lwc1        $f1, -0x39A8($s0)
    ctx->pc = 0x1fded4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1fded8:
    // 0x1fded8: 0x48250800  qmfc2.ni    $a1, $vf1
    ctx->pc = 0x1fded8u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
label_1fdedc:
    // 0x1fdedc: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1fdedcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1fdee0:
    // 0x1fdee0: 0x46000004  c1          0x4
    ctx->pc = 0x1fdee0u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
label_1fdee4:
    // 0x1fdee4: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x1fdee4u;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
label_1fdee8:
    // 0x1fdee8: 0x3c013b4c  lui         $at, 0x3B4C
    ctx->pc = 0x1fdee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15180 << 16));
label_1fdeec:
    // 0x1fdeec: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1fdeecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_1fdef0:
    // 0x1fdef0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1fdef0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1fdef4:
    // 0x1fdef4: 0x4614b028  max.s       $f0, $f22, $f20
    ctx->pc = 0x1fdef4u;
    ctx->f[0] = std::max(ctx->f[22], ctx->f[20]);
label_1fdef8:
    // 0x1fdef8: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x1fdef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
label_1fdefc:
    // 0x1fdefc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1fdefcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_1fdf00:
    // 0x1fdf00: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1fdf00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1fdf04:
    // 0x1fdf04: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1fdf04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1fdf08:
    // 0x1fdf08: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1fdf08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1fdf0c:
    // 0x1fdf0c: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x1fdf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_1fdf10:
    // 0x1fdf10: 0x8c500104  lw          $s0, 0x104($v0)
    ctx->pc = 0x1fdf10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
label_1fdf14:
    // 0x1fdf14: 0x46020500  add.s       $f20, $f0, $f2
    ctx->pc = 0x1fdf14u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_1fdf18:
    // 0x1fdf18: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1fdf18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1fdf1c:
    // 0x1fdf1c: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x1fdf1cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_1fdf20:
    // 0x1fdf20: 0xde020040  ld          $v0, 0x40($s0)
    ctx->pc = 0x1fdf20u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_1fdf24:
    // 0x1fdf24: 0x10450004  beq         $v0, $a1, . + 4 + (0x4 << 2)
label_1fdf28:
    if (ctx->pc == 0x1FDF28u) {
        ctx->pc = 0x1FDF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDF24u;
        // 0x1fdf28: 0x8c71000c  lw          $s1, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDF2Cu;
        goto label_1fdf2c;
    }
    ctx->pc = 0x1FDF24u;
    {
        const bool branch_taken_0x1fdf24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1FDF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDF24u;
        // 0x1fdf28: 0x8c71000c  lw          $s1, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdf24) {
            ctx->pc = 0x1FDF38u;
            goto label_1fdf38;
        }
    }
    ctx->pc = 0x1FDF2Cu;
label_1fdf2c:
    // 0x1fdf2c: 0xc04da64  jal         func_136990
label_1fdf30:
    if (ctx->pc == 0x1FDF30u) {
        ctx->pc = 0x1FDF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDF2Cu;
        // 0x1fdf30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDF34u;
        goto label_1fdf34;
    }
    ctx->pc = 0x1FDF2Cu;
    SET_GPR_U32(ctx, 31, 0x1FDF34u);
    ctx->pc = 0x1FDF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDF2Cu;
    // 0x1fdf30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x1FDF2Cu, 0x1FDF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDF34u;
label_1fdf34:
    // 0x1fdf34: 0x0  nop
    ctx->pc = 0x1fdf34u;
    // NOP
label_1fdf38:
    // 0x1fdf38: 0x8e02008c  lw          $v0, 0x8C($s0)
    ctx->pc = 0x1fdf38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_1fdf3c:
    // 0x1fdf3c: 0x111980  sll         $v1, $s1, 6
    ctx->pc = 0x1fdf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
label_1fdf40:
    // 0x1fdf40: 0x4405a800  mfc1        $a1, $f21
    ctx->pc = 0x1fdf40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_1fdf44:
    // 0x1fdf44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fdf44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1fdf48:
    // 0x1fdf48: 0x48a51000  qmtc2.ni    $a1, $vf2
    ctx->pc = 0x1fdf48u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
label_1fdf4c:
    // 0x1fdf4c: 0xd8410030  lqc2        $vf1, 0x30($v0)
    ctx->pc = 0x1fdf4cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_1fdf50:
    // 0x1fdf50: 0xfba10160  sqc2        $vf1, 0x160($sp)
    ctx->pc = 0x1fdf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), _mm_castps_si128(ctx->vu0_vf[1]));
label_1fdf54:
    // 0x1fdf54: 0x4a820040  vaddx.y     $vf1, $vf0, $vf2x
    ctx->pc = 0x1fdf54u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1fdf58:
    // 0x1fdf58: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1fdf58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_1fdf5c:
    // 0x1fdf5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fdf5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1fdf60:
    // 0x1fdf60: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1fdf60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1fdf64:
    // 0x1fdf64: 0x46170041  sub.s       $f1, $f0, $f23
    ctx->pc = 0x1fdf64u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[23]);
label_1fdf68:
    // 0x1fdf68: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x1fdf68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1fdf6c:
    // 0x1fdf6c: 0x0  nop
    ctx->pc = 0x1fdf6cu;
    // NOP
label_1fdf70:
    // 0x1fdf70: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_1fdf74:
    if (ctx->pc == 0x1FDF74u) {
        ctx->pc = 0x1FDF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDF70u;
        // 0x1fdf74: 0xfba10160  sqc2        $vf1, 0x160($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 352), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDF78u;
        goto label_1fdf78;
    }
    ctx->pc = 0x1FDF70u;
    {
        const bool branch_taken_0x1fdf70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1FDF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDF70u;
        // 0x1fdf74: 0xfba10160  sqc2        $vf1, 0x160($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 352), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdf70) {
            ctx->pc = 0x1FDF80u;
            goto label_1fdf80;
        }
    }
    ctx->pc = 0x1FDF78u;
label_1fdf78:
    // 0x1fdf78: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x1fdf78u;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_1fdf7c:
    // 0x1fdf7c: 0x0  nop
    ctx->pc = 0x1fdf7cu;
    // NOP
label_1fdf80:
    // 0x1fdf80: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x1fdf80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
label_1fdf84:
    // 0x1fdf84: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1fdf84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1fdf88:
    // 0x1fdf88: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1fdf88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1fdf8c:
    // 0x1fdf8c: 0xc440c658  lwc1        $f0, -0x39A8($v0)
    ctx->pc = 0x1fdf8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1fdf90:
    // 0x1fdf90: 0x48250800  qmfc2.ni    $a1, $vf1
    ctx->pc = 0x1fdf90u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
label_1fdf94:
    // 0x1fdf94: 0x460c0b02  mul.s       $f12, $f1, $f12
    ctx->pc = 0x1fdf94u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
label_1fdf98:
    // 0x1fdf98: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x1fdf98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_1fdf9c:
    // 0x1fdf9c: 0x46146302  mul.s       $f12, $f12, $f20
    ctx->pc = 0x1fdf9cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
label_1fdfa0:
    // 0x1fdfa0: 0xc07fc56  jal         func_1FF158
label_1fdfa4:
    if (ctx->pc == 0x1FDFA4u) {
        ctx->pc = 0x1FDFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDFA0u;
        // 0x1fdfa4: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDFA8u;
        goto label_1fdfa8;
    }
    ctx->pc = 0x1FDFA0u;
    SET_GPR_U32(ctx, 31, 0x1FDFA8u);
    ctx->pc = 0x1FDFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDFA0u;
    // 0x1fdfa4: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF158u, 0x1FDFA0u, 0x1FDFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDFA8u;
label_1fdfa8:
    // 0x1fdfa8: 0xc07fc24  jal         func_1FF090
label_1fdfac:
    if (ctx->pc == 0x1FDFACu) {
        ctx->pc = 0x1FDFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDFA8u;
        // 0x1fdfac: 0x8e440024  lw          $a0, 0x24($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDFB0u;
        goto label_1fdfb0;
    }
    ctx->pc = 0x1FDFA8u;
    SET_GPR_U32(ctx, 31, 0x1FDFB0u);
    ctx->pc = 0x1FDFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDFA8u;
    // 0x1fdfac: 0x8e440024  lw          $a0, 0x24($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF090u, 0x1FDFA8u, 0x1FDFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDFB0u;
label_1fdfb0:
    // 0x1fdfb0: 0x13183c  dsll32      $v1, $s3, 0
    ctx->pc = 0x1fdfb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 0));
label_1fdfb4:
    // 0x1fdfb4: 0x14103c  dsll32      $v0, $s4, 0
    ctx->pc = 0x1fdfb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 0));
label_1fdfb8:
    // 0x1fdfb8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1fdfb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_1fdfbc:
    // 0x1fdfbc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1fdfbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_1fdfc0:
    // 0x1fdfc0: 0xfe420008  sd          $v0, 0x8($s2)
    ctx->pc = 0x1fdfc0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 2));
label_1fdfc4:
    // 0x1fdfc4: 0xfe430000  sd          $v1, 0x0($s2)
    ctx->pc = 0x1fdfc4u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 3));
label_1fdfc8:
    // 0x1fdfc8: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x1fdfc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_1fdfcc:
    // 0x1fdfcc: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x1fdfccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_1fdfd0:
    // 0x1fdfd0: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x1fdfd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_1fdfd4:
    // 0x1fdfd4: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x1fdfd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_1fdfd8:
    // 0x1fdfd8: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x1fdfd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_1fdfdc:
    // 0x1fdfdc: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x1fdfdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
label_1fdfe0:
    // 0x1fdfe0: 0xc7b701e8  lwc1        $f23, 0x1E8($sp)
    ctx->pc = 0x1fdfe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_1fdfe4:
    // 0x1fdfe4: 0xc7b601e0  lwc1        $f22, 0x1E0($sp)
    ctx->pc = 0x1fdfe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_1fdfe8:
    // 0x1fdfe8: 0xc7b501d8  lwc1        $f21, 0x1D8($sp)
    ctx->pc = 0x1fdfe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_1fdfec:
    // 0x1fdfec: 0xc7b401d0  lwc1        $f20, 0x1D0($sp)
    ctx->pc = 0x1fdfecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1fdff0:
    // 0x1fdff0: 0x3e00008  jr          $ra
label_1fdff4:
    if (ctx->pc == 0x1FDFF4u) {
        ctx->pc = 0x1FDFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDFF0u;
        // 0x1fdff4: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FDFF8u;
        goto label_fallthrough_0x1fdff0;
    }
    ctx->pc = 0x1FDFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDFF0u;
        // 0x1fdff4: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1fdff0:
    ctx->pc = 0x1FDFF8u;
}
