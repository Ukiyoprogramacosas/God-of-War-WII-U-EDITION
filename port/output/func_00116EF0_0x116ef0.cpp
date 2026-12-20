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

// Function: func_00116EF0
// Address: 0x116ef0 - 0x117438
void func_00116EF0_0x116ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00116EF0_0x116ef0");
#endif

    switch (ctx->pc) {
        case 0x116ef0u: goto label_116ef0;
        case 0x116ef4u: goto label_116ef4;
        case 0x116ef8u: goto label_116ef8;
        case 0x116efcu: goto label_116efc;
        case 0x116f00u: goto label_116f00;
        case 0x116f04u: goto label_116f04;
        case 0x116f08u: goto label_116f08;
        case 0x116f0cu: goto label_116f0c;
        case 0x116f10u: goto label_116f10;
        case 0x116f14u: goto label_116f14;
        case 0x116f18u: goto label_116f18;
        case 0x116f1cu: goto label_116f1c;
        case 0x116f20u: goto label_116f20;
        case 0x116f24u: goto label_116f24;
        case 0x116f28u: goto label_116f28;
        case 0x116f2cu: goto label_116f2c;
        case 0x116f30u: goto label_116f30;
        case 0x116f34u: goto label_116f34;
        case 0x116f38u: goto label_116f38;
        case 0x116f3cu: goto label_116f3c;
        case 0x116f40u: goto label_116f40;
        case 0x116f44u: goto label_116f44;
        case 0x116f48u: goto label_116f48;
        case 0x116f4cu: goto label_116f4c;
        case 0x116f50u: goto label_116f50;
        case 0x116f54u: goto label_116f54;
        case 0x116f58u: goto label_116f58;
        case 0x116f5cu: goto label_116f5c;
        case 0x116f60u: goto label_116f60;
        case 0x116f64u: goto label_116f64;
        case 0x116f68u: goto label_116f68;
        case 0x116f6cu: goto label_116f6c;
        case 0x116f70u: goto label_116f70;
        case 0x116f74u: goto label_116f74;
        case 0x116f78u: goto label_116f78;
        case 0x116f7cu: goto label_116f7c;
        case 0x116f80u: goto label_116f80;
        case 0x116f84u: goto label_116f84;
        case 0x116f88u: goto label_116f88;
        case 0x116f8cu: goto label_116f8c;
        case 0x116f90u: goto label_116f90;
        case 0x116f94u: goto label_116f94;
        case 0x116f98u: goto label_116f98;
        case 0x116f9cu: goto label_116f9c;
        case 0x116fa0u: goto label_116fa0;
        case 0x116fa4u: goto label_116fa4;
        case 0x116fa8u: goto label_116fa8;
        case 0x116facu: goto label_116fac;
        case 0x116fb0u: goto label_116fb0;
        case 0x116fb4u: goto label_116fb4;
        case 0x116fb8u: goto label_116fb8;
        case 0x116fbcu: goto label_116fbc;
        case 0x116fc0u: goto label_116fc0;
        case 0x116fc4u: goto label_116fc4;
        case 0x116fc8u: goto label_116fc8;
        case 0x116fccu: goto label_116fcc;
        case 0x116fd0u: goto label_116fd0;
        case 0x116fd4u: goto label_116fd4;
        case 0x116fd8u: goto label_116fd8;
        case 0x116fdcu: goto label_116fdc;
        case 0x116fe0u: goto label_116fe0;
        case 0x116fe4u: goto label_116fe4;
        case 0x116fe8u: goto label_116fe8;
        case 0x116fecu: goto label_116fec;
        case 0x116ff0u: goto label_116ff0;
        case 0x116ff4u: goto label_116ff4;
        case 0x116ff8u: goto label_116ff8;
        case 0x116ffcu: goto label_116ffc;
        case 0x117000u: goto label_117000;
        case 0x117004u: goto label_117004;
        case 0x117008u: goto label_117008;
        case 0x11700cu: goto label_11700c;
        case 0x117010u: goto label_117010;
        case 0x117014u: goto label_117014;
        case 0x117018u: goto label_117018;
        case 0x11701cu: goto label_11701c;
        case 0x117020u: goto label_117020;
        case 0x117024u: goto label_117024;
        case 0x117028u: goto label_117028;
        case 0x11702cu: goto label_11702c;
        case 0x117030u: goto label_117030;
        case 0x117034u: goto label_117034;
        case 0x117038u: goto label_117038;
        case 0x11703cu: goto label_11703c;
        case 0x117040u: goto label_117040;
        case 0x117044u: goto label_117044;
        case 0x117048u: goto label_117048;
        case 0x11704cu: goto label_11704c;
        case 0x117050u: goto label_117050;
        case 0x117054u: goto label_117054;
        case 0x117058u: goto label_117058;
        case 0x11705cu: goto label_11705c;
        case 0x117060u: goto label_117060;
        case 0x117064u: goto label_117064;
        case 0x117068u: goto label_117068;
        case 0x11706cu: goto label_11706c;
        case 0x117070u: goto label_117070;
        case 0x117074u: goto label_117074;
        case 0x117078u: goto label_117078;
        case 0x11707cu: goto label_11707c;
        case 0x117080u: goto label_117080;
        case 0x117084u: goto label_117084;
        case 0x117088u: goto label_117088;
        case 0x11708cu: goto label_11708c;
        case 0x117090u: goto label_117090;
        case 0x117094u: goto label_117094;
        case 0x117098u: goto label_117098;
        case 0x11709cu: goto label_11709c;
        case 0x1170a0u: goto label_1170a0;
        case 0x1170a4u: goto label_1170a4;
        case 0x1170a8u: goto label_1170a8;
        case 0x1170acu: goto label_1170ac;
        case 0x1170b0u: goto label_1170b0;
        case 0x1170b4u: goto label_1170b4;
        case 0x1170b8u: goto label_1170b8;
        case 0x1170bcu: goto label_1170bc;
        case 0x1170c0u: goto label_1170c0;
        case 0x1170c4u: goto label_1170c4;
        case 0x1170c8u: goto label_1170c8;
        case 0x1170ccu: goto label_1170cc;
        case 0x1170d0u: goto label_1170d0;
        case 0x1170d4u: goto label_1170d4;
        case 0x1170d8u: goto label_1170d8;
        case 0x1170dcu: goto label_1170dc;
        case 0x1170e0u: goto label_1170e0;
        case 0x1170e4u: goto label_1170e4;
        case 0x1170e8u: goto label_1170e8;
        case 0x1170ecu: goto label_1170ec;
        case 0x1170f0u: goto label_1170f0;
        case 0x1170f4u: goto label_1170f4;
        case 0x1170f8u: goto label_1170f8;
        case 0x1170fcu: goto label_1170fc;
        case 0x117100u: goto label_117100;
        case 0x117104u: goto label_117104;
        case 0x117108u: goto label_117108;
        case 0x11710cu: goto label_11710c;
        case 0x117110u: goto label_117110;
        case 0x117114u: goto label_117114;
        case 0x117118u: goto label_117118;
        case 0x11711cu: goto label_11711c;
        case 0x117120u: goto label_117120;
        case 0x117124u: goto label_117124;
        case 0x117128u: goto label_117128;
        case 0x11712cu: goto label_11712c;
        case 0x117130u: goto label_117130;
        case 0x117134u: goto label_117134;
        case 0x117138u: goto label_117138;
        case 0x11713cu: goto label_11713c;
        case 0x117140u: goto label_117140;
        case 0x117144u: goto label_117144;
        case 0x117148u: goto label_117148;
        case 0x11714cu: goto label_11714c;
        case 0x117150u: goto label_117150;
        case 0x117154u: goto label_117154;
        case 0x117158u: goto label_117158;
        case 0x11715cu: goto label_11715c;
        case 0x117160u: goto label_117160;
        case 0x117164u: goto label_117164;
        case 0x117168u: goto label_117168;
        case 0x11716cu: goto label_11716c;
        case 0x117170u: goto label_117170;
        case 0x117174u: goto label_117174;
        case 0x117178u: goto label_117178;
        case 0x11717cu: goto label_11717c;
        case 0x117180u: goto label_117180;
        case 0x117184u: goto label_117184;
        case 0x117188u: goto label_117188;
        case 0x11718cu: goto label_11718c;
        case 0x117190u: goto label_117190;
        case 0x117194u: goto label_117194;
        case 0x117198u: goto label_117198;
        case 0x11719cu: goto label_11719c;
        case 0x1171a0u: goto label_1171a0;
        case 0x1171a4u: goto label_1171a4;
        case 0x1171a8u: goto label_1171a8;
        case 0x1171acu: goto label_1171ac;
        case 0x1171b0u: goto label_1171b0;
        case 0x1171b4u: goto label_1171b4;
        case 0x1171b8u: goto label_1171b8;
        case 0x1171bcu: goto label_1171bc;
        case 0x1171c0u: goto label_1171c0;
        case 0x1171c4u: goto label_1171c4;
        case 0x1171c8u: goto label_1171c8;
        case 0x1171ccu: goto label_1171cc;
        case 0x1171d0u: goto label_1171d0;
        case 0x1171d4u: goto label_1171d4;
        case 0x1171d8u: goto label_1171d8;
        case 0x1171dcu: goto label_1171dc;
        case 0x1171e0u: goto label_1171e0;
        case 0x1171e4u: goto label_1171e4;
        case 0x1171e8u: goto label_1171e8;
        case 0x1171ecu: goto label_1171ec;
        case 0x1171f0u: goto label_1171f0;
        case 0x1171f4u: goto label_1171f4;
        case 0x1171f8u: goto label_1171f8;
        case 0x1171fcu: goto label_1171fc;
        case 0x117200u: goto label_117200;
        case 0x117204u: goto label_117204;
        case 0x117208u: goto label_117208;
        case 0x11720cu: goto label_11720c;
        case 0x117210u: goto label_117210;
        case 0x117214u: goto label_117214;
        case 0x117218u: goto label_117218;
        case 0x11721cu: goto label_11721c;
        case 0x117220u: goto label_117220;
        case 0x117224u: goto label_117224;
        case 0x117228u: goto label_117228;
        case 0x11722cu: goto label_11722c;
        case 0x117230u: goto label_117230;
        case 0x117234u: goto label_117234;
        case 0x117238u: goto label_117238;
        case 0x11723cu: goto label_11723c;
        case 0x117240u: goto label_117240;
        case 0x117244u: goto label_117244;
        case 0x117248u: goto label_117248;
        case 0x11724cu: goto label_11724c;
        case 0x117250u: goto label_117250;
        case 0x117254u: goto label_117254;
        case 0x117258u: goto label_117258;
        case 0x11725cu: goto label_11725c;
        case 0x117260u: goto label_117260;
        case 0x117264u: goto label_117264;
        case 0x117268u: goto label_117268;
        case 0x11726cu: goto label_11726c;
        case 0x117270u: goto label_117270;
        case 0x117274u: goto label_117274;
        case 0x117278u: goto label_117278;
        case 0x11727cu: goto label_11727c;
        case 0x117280u: goto label_117280;
        case 0x117284u: goto label_117284;
        case 0x117288u: goto label_117288;
        case 0x11728cu: goto label_11728c;
        case 0x117290u: goto label_117290;
        case 0x117294u: goto label_117294;
        case 0x117298u: goto label_117298;
        case 0x11729cu: goto label_11729c;
        case 0x1172a0u: goto label_1172a0;
        case 0x1172a4u: goto label_1172a4;
        case 0x1172a8u: goto label_1172a8;
        case 0x1172acu: goto label_1172ac;
        case 0x1172b0u: goto label_1172b0;
        case 0x1172b4u: goto label_1172b4;
        case 0x1172b8u: goto label_1172b8;
        case 0x1172bcu: goto label_1172bc;
        case 0x1172c0u: goto label_1172c0;
        case 0x1172c4u: goto label_1172c4;
        case 0x1172c8u: goto label_1172c8;
        case 0x1172ccu: goto label_1172cc;
        case 0x1172d0u: goto label_1172d0;
        case 0x1172d4u: goto label_1172d4;
        case 0x1172d8u: goto label_1172d8;
        case 0x1172dcu: goto label_1172dc;
        case 0x1172e0u: goto label_1172e0;
        case 0x1172e4u: goto label_1172e4;
        case 0x1172e8u: goto label_1172e8;
        case 0x1172ecu: goto label_1172ec;
        case 0x1172f0u: goto label_1172f0;
        case 0x1172f4u: goto label_1172f4;
        case 0x1172f8u: goto label_1172f8;
        case 0x1172fcu: goto label_1172fc;
        case 0x117300u: goto label_117300;
        case 0x117304u: goto label_117304;
        case 0x117308u: goto label_117308;
        case 0x11730cu: goto label_11730c;
        case 0x117310u: goto label_117310;
        case 0x117314u: goto label_117314;
        case 0x117318u: goto label_117318;
        case 0x11731cu: goto label_11731c;
        case 0x117320u: goto label_117320;
        case 0x117324u: goto label_117324;
        case 0x117328u: goto label_117328;
        case 0x11732cu: goto label_11732c;
        case 0x117330u: goto label_117330;
        case 0x117334u: goto label_117334;
        case 0x117338u: goto label_117338;
        case 0x11733cu: goto label_11733c;
        case 0x117340u: goto label_117340;
        case 0x117344u: goto label_117344;
        case 0x117348u: goto label_117348;
        case 0x11734cu: goto label_11734c;
        case 0x117350u: goto label_117350;
        case 0x117354u: goto label_117354;
        case 0x117358u: goto label_117358;
        case 0x11735cu: goto label_11735c;
        case 0x117360u: goto label_117360;
        case 0x117364u: goto label_117364;
        case 0x117368u: goto label_117368;
        case 0x11736cu: goto label_11736c;
        case 0x117370u: goto label_117370;
        case 0x117374u: goto label_117374;
        case 0x117378u: goto label_117378;
        case 0x11737cu: goto label_11737c;
        case 0x117380u: goto label_117380;
        case 0x117384u: goto label_117384;
        case 0x117388u: goto label_117388;
        case 0x11738cu: goto label_11738c;
        case 0x117390u: goto label_117390;
        case 0x117394u: goto label_117394;
        case 0x117398u: goto label_117398;
        case 0x11739cu: goto label_11739c;
        case 0x1173a0u: goto label_1173a0;
        case 0x1173a4u: goto label_1173a4;
        case 0x1173a8u: goto label_1173a8;
        case 0x1173acu: goto label_1173ac;
        case 0x1173b0u: goto label_1173b0;
        case 0x1173b4u: goto label_1173b4;
        case 0x1173b8u: goto label_1173b8;
        case 0x1173bcu: goto label_1173bc;
        case 0x1173c0u: goto label_1173c0;
        case 0x1173c4u: goto label_1173c4;
        case 0x1173c8u: goto label_1173c8;
        case 0x1173ccu: goto label_1173cc;
        case 0x1173d0u: goto label_1173d0;
        case 0x1173d4u: goto label_1173d4;
        case 0x1173d8u: goto label_1173d8;
        case 0x1173dcu: goto label_1173dc;
        case 0x1173e0u: goto label_1173e0;
        case 0x1173e4u: goto label_1173e4;
        case 0x1173e8u: goto label_1173e8;
        case 0x1173ecu: goto label_1173ec;
        case 0x1173f0u: goto label_1173f0;
        case 0x1173f4u: goto label_1173f4;
        case 0x1173f8u: goto label_1173f8;
        case 0x1173fcu: goto label_1173fc;
        case 0x117400u: goto label_117400;
        case 0x117404u: goto label_117404;
        case 0x117408u: goto label_117408;
        case 0x11740cu: goto label_11740c;
        case 0x117410u: goto label_117410;
        case 0x117414u: goto label_117414;
        case 0x117418u: goto label_117418;
        case 0x11741cu: goto label_11741c;
        case 0x117420u: goto label_117420;
        case 0x117424u: goto label_117424;
        case 0x117428u: goto label_117428;
        case 0x11742cu: goto label_11742c;
        case 0x117430u: goto label_117430;
        case 0x117434u: goto label_117434;
        default: break;
    }

    ctx->pc = 0x116ef0u;

label_116ef0:
    // 0x116ef0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x116ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_116ef4:
    // 0x116ef4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x116ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_116ef8:
    // 0x116ef8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x116ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_116efc:
    // 0x116efc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x116efcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_116f00:
    // 0x116f00: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x116f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_116f04:
    // 0x116f04: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x116f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_116f08:
    // 0x116f08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x116f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_116f0c:
    // 0x116f0c: 0xe7b80070  swc1        $f24, 0x70($sp)
    ctx->pc = 0x116f0cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_116f10:
    // 0x116f10: 0xe7b70068  swc1        $f23, 0x68($sp)
    ctx->pc = 0x116f10u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
label_116f14:
    // 0x116f14: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x116f14u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_116f18:
    // 0x116f18: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x116f18u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
label_116f1c:
    // 0x116f1c: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x116f1cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_116f20:
    // 0x116f20: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x116f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_116f24:
    // 0x116f24: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x116f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_116f28:
    // 0x116f28: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_116f2c:
    if (ctx->pc == 0x116F2Cu) {
        ctx->pc = 0x116F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F28u;
        // 0x116f2c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x116F30u;
        goto label_116f30;
    }
    ctx->pc = 0x116F28u;
    {
        const bool branch_taken_0x116f28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x116F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F28u;
        // 0x116f2c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116f28) {
            ctx->pc = 0x116F4Cu;
            goto label_116f4c;
        }
    }
    ctx->pc = 0x116F30u;
label_116f30:
    // 0x116f30: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x116f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_116f34:
    // 0x116f34: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x116f34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_116f38:
    // 0x116f38: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x116f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_116f3c:
    // 0x116f3c: 0x40f809  jalr        $v0
label_116f40:
    if (ctx->pc == 0x116F40u) {
        ctx->pc = 0x116F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F3Cu;
        // 0x116f40: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x116F44u;
        goto label_116f44;
    }
    ctx->pc = 0x116F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x116F44u);
        ctx->pc = 0x116F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F3Cu;
        // 0x116f40: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116F3Cu, 0x116F44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x116F44u;
label_116f44:
    // 0x116f44: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x116f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_116f48:
    // 0x116f48: 0xae22003c  sw          $v0, 0x3C($s1)
    ctx->pc = 0x116f48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
label_116f4c:
    // 0x116f4c: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x116f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_116f50:
    // 0x116f50: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x116f50u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
label_116f54:
    // 0x116f54: 0xc603c658  lwc1        $f3, -0x39A8($s0)
    ctx->pc = 0x116f54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_116f58:
    // 0x116f58: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x116f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_116f5c:
    // 0x116f5c: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x116f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_116f60:
    // 0x116f60: 0xc440003c  lwc1        $f0, 0x3C($v0)
    ctx->pc = 0x116f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_116f64:
    // 0x116f64: 0xc6220008  lwc1        $f2, 0x8($s1)
    ctx->pc = 0x116f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_116f68:
    // 0x116f68: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x116f68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_116f6c:
    // 0x116f6c: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x116f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_116f70:
    // 0x116f70: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x116f70u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_116f74:
    // 0x116f74: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x116f74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_116f78:
    // 0x116f78: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_116f7c:
    if (ctx->pc == 0x116F7Cu) {
        ctx->pc = 0x116F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F78u;
        // 0x116f7c: 0x46011540  add.s       $f21, $f2, $f1 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x116F80u;
        goto label_116f80;
    }
    ctx->pc = 0x116F78u;
    {
        const bool branch_taken_0x116f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F78u;
        // 0x116f7c: 0x46011540  add.s       $f21, $f2, $f1 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x116f78) {
            ctx->pc = 0x116F84u;
            goto label_116f84;
        }
    }
    ctx->pc = 0x116F80u;
label_116f80:
    // 0x116f80: 0xc454001c  lwc1        $f20, 0x1C($v0)
    ctx->pc = 0x116f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_116f84:
    // 0x116f84: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x116f84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_116f88:
    // 0x116f88: 0xc08f2a4  jal         func_23CA90
label_116f8c:
    if (ctx->pc == 0x116F8Cu) {
        ctx->pc = 0x116F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116F88u;
        // 0x116f8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x116F90u;
        goto label_116f90;
    }
    ctx->pc = 0x116F88u;
    SET_GPR_U32(ctx, 31, 0x116F90u);
    ctx->pc = 0x116F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116F88u;
    // 0x116f8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA90u, 0x116F88u, 0x116F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116F90u;
label_116f90:
    // 0x116f90: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x116f90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_116f94:
    // 0x116f94: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x116f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_116f98:
    // 0x116f98: 0x4600a8a9  min.s       $f2, $f21, $f0
    ctx->pc = 0x116f98u;
    ctx->f[2] = std::min(ctx->f[21], ctx->f[0]);
label_116f9c:
    // 0x116f9c: 0xe6220008  swc1        $f2, 0x8($s1)
    ctx->pc = 0x116f9cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_116fa0:
    // 0x116fa0: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x116fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_116fa4:
    // 0x116fa4: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x116fa4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_116fa8:
    // 0x116fa8: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x116fa8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_116fac:
    // 0x116fac: 0x45000059  bc1f        . + 4 + (0x59 << 2)
label_116fb0:
    if (ctx->pc == 0x116FB0u) {
        ctx->pc = 0x116FB4u;
        goto label_116fb4;
    }
    ctx->pc = 0x116FACu;
    {
        const bool branch_taken_0x116fac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x116fac) {
            ctx->pc = 0x117114u;
            goto label_117114;
        }
    }
    ctx->pc = 0x116FB4u;
label_116fb4:
    // 0x116fb4: 0x8e230040  lw          $v1, 0x40($s1)
    ctx->pc = 0x116fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_116fb8:
    // 0x116fb8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_116fbc:
    if (ctx->pc == 0x116FBCu) {
        ctx->pc = 0x116FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116FB8u;
        // 0x116fbc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x116FC0u;
        goto label_116fc0;
    }
    ctx->pc = 0x116FB8u;
    {
        const bool branch_taken_0x116fb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x116FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116FB8u;
        // 0x116fbc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116fb8) {
            ctx->pc = 0x116FD4u;
            goto label_116fd4;
        }
    }
    ctx->pc = 0x116FC0u;
label_116fc0:
    // 0x116fc0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x116fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_116fc4:
    // 0x116fc4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x116fc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_116fc8:
    // 0x116fc8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x116fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_116fcc:
    // 0x116fcc: 0x40f809  jalr        $v0
label_116fd0:
    if (ctx->pc == 0x116FD0u) {
        ctx->pc = 0x116FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116FCCu;
        // 0x116fd0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x116FD4u;
        goto label_116fd4;
    }
    ctx->pc = 0x116FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x116FD4u);
        ctx->pc = 0x116FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116FCCu;
        // 0x116fd0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116FCCu, 0x116FD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x116FD4u;
label_116fd4:
    // 0x116fd4: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x116fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_116fd8:
    // 0x116fd8: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x116fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_116fdc:
    // 0x116fdc: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_116fe0:
    if (ctx->pc == 0x116FE0u) {
        ctx->pc = 0x116FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116FDCu;
        // 0x116fe0: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x116FE4u;
        goto label_116fe4;
    }
    ctx->pc = 0x116FDCu;
    {
        const bool branch_taken_0x116fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116FDCu;
        // 0x116fe0: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x116fdc) {
            ctx->pc = 0x117054u;
            goto label_117054;
        }
    }
    ctx->pc = 0x116FE4u;
label_116fe4:
    // 0x116fe4: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x116fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_116fe8:
    // 0x116fe8: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x116fe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_116fec:
    // 0x116fec: 0xc442001c  lwc1        $f2, 0x1C($v0)
    ctx->pc = 0x116fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_116ff0:
    // 0x116ff0: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x116ff0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
label_116ff4:
    // 0x116ff4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_116ff8:
    if (ctx->pc == 0x116FF8u) {
        ctx->pc = 0x116FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116FF4u;
        // 0x116ff8: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x116FFCu;
        goto label_116ffc;
    }
    ctx->pc = 0x116FF4u;
    {
        const bool branch_taken_0x116ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116FF4u;
        // 0x116ff8: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x116ff4) {
            ctx->pc = 0x117000u;
            goto label_117000;
        }
    }
    ctx->pc = 0x116FFCu;
label_116ffc:
    // 0x116ffc: 0x46001546  mov.s       $f21, $f2
    ctx->pc = 0x116ffcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[2]);
label_117000:
    // 0x117000: 0xc08f2a4  jal         func_23CA90
label_117004:
    if (ctx->pc == 0x117004u) {
        ctx->pc = 0x117004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117000u;
        // 0x117004: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117008u;
        goto label_117008;
    }
    ctx->pc = 0x117000u;
    SET_GPR_U32(ctx, 31, 0x117008u);
    ctx->pc = 0x117004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117000u;
    // 0x117004: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA90u, 0x117000u, 0x117008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117008u;
label_117008:
    // 0x117008: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x117008u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
label_11700c:
    // 0x11700c: 0x8e25004c  lw          $a1, 0x4C($s1)
    ctx->pc = 0x11700cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_117010:
    // 0x117010: 0x8ca3005c  lw          $v1, 0x5C($a1)
    ctx->pc = 0x117010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
label_117014:
    // 0x117014: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x117014u;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
label_117018:
    // 0x117018: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x117018u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_11701c:
    // 0x11701c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x11701cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_117020:
    // 0x117020: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x117020u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_117024:
    // 0x117024: 0x40f809  jalr        $v0
label_117028:
    if (ctx->pc == 0x117028u) {
        ctx->pc = 0x117028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117024u;
        // 0x117028: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11702Cu;
        goto label_11702c;
    }
    ctx->pc = 0x117024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11702Cu);
        ctx->pc = 0x117028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117024u;
        // 0x117028: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117024u, 0x11702Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11702Cu;
label_11702c:
    // 0x11702c: 0x54400077  bnel        $v0, $zero, . + 4 + (0x77 << 2)
label_117030:
    if (ctx->pc == 0x117030u) {
        ctx->pc = 0x117030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11702Cu;
        // 0x117030: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117034u;
        goto label_117034;
    }
    ctx->pc = 0x11702Cu;
    {
        const bool branch_taken_0x11702c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11702c) {
            ctx->pc = 0x117030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11702Cu;
            // 0x117030: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11720Cu;
            goto label_11720c;
        }
    }
    ctx->pc = 0x117034u;
label_117034:
    // 0x117034: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x117034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_117038:
    // 0x117038: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x117038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_11703c:
    // 0x11703c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x11703cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_117040:
    // 0x117040: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_117044:
    if (ctx->pc == 0x117044u) {
        ctx->pc = 0x117044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117040u;
        // 0x117044: 0x34620010  ori         $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        ctx->pc = 0x117048u;
        goto label_117048;
    }
    ctx->pc = 0x117040u;
    {
        const bool branch_taken_0x117040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117040u;
        // 0x117044: 0x34620010  ori         $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x117040) {
            ctx->pc = 0x11704Cu;
            goto label_11704c;
        }
    }
    ctx->pc = 0x117048u;
label_117048:
    // 0x117048: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x117048u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_11704c:
    // 0x11704c: 0x1000006f  b           . + 4 + (0x6F << 2)
label_117050:
    if (ctx->pc == 0x117050u) {
        ctx->pc = 0x117050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11704Cu;
        // 0x117050: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117054u;
        goto label_117054;
    }
    ctx->pc = 0x11704Cu;
    {
        const bool branch_taken_0x11704c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11704Cu;
        // 0x117050: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11704c) {
            ctx->pc = 0x11720Cu;
            goto label_11720c;
        }
    }
    ctx->pc = 0x117054u;
label_117054:
    // 0x117054: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x117054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_117058:
    // 0x117058: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_11705c:
    if (ctx->pc == 0x11705Cu) {
        ctx->pc = 0x11705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117058u;
        // 0x11705c: 0x8e220038  lw          $v0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117060u;
        goto label_117060;
    }
    ctx->pc = 0x117058u;
    {
        const bool branch_taken_0x117058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117058u;
        // 0x11705c: 0x8e220038  lw          $v0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117058) {
            ctx->pc = 0x1170B0u;
            goto label_1170b0;
        }
    }
    ctx->pc = 0x117060u;
label_117060:
    // 0x117060: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_117064:
    if (ctx->pc == 0x117064u) {
        ctx->pc = 0x117064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117060u;
        // 0x117064: 0xc454001c  lwc1        $f20, 0x1C($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x117068u;
        goto label_117068;
    }
    ctx->pc = 0x117060u;
    {
        const bool branch_taken_0x117060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117060u;
        // 0x117064: 0xc454001c  lwc1        $f20, 0x1C($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x117060) {
            ctx->pc = 0x11706Cu;
            goto label_11706c;
        }
    }
    ctx->pc = 0x117068u;
label_117068:
    // 0x117068: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x117068u;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
label_11706c:
    // 0x11706c: 0xc08f2a4  jal         func_23CA90
label_117070:
    if (ctx->pc == 0x117070u) {
        ctx->pc = 0x117070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11706Cu;
        // 0x117070: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117074u;
        goto label_117074;
    }
    ctx->pc = 0x11706Cu;
    SET_GPR_U32(ctx, 31, 0x117074u);
    ctx->pc = 0x117070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11706Cu;
    // 0x117070: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA90u, 0x11706Cu, 0x117074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117074u;
label_117074:
    // 0x117074: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x117074u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
label_117078:
    // 0x117078: 0x8e25004c  lw          $a1, 0x4C($s1)
    ctx->pc = 0x117078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_11707c:
    // 0x11707c: 0x8ca3005c  lw          $v1, 0x5C($a1)
    ctx->pc = 0x11707cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
label_117080:
    // 0x117080: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x117080u;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
label_117084:
    // 0x117084: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x117084u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_117088:
    // 0x117088: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x117088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_11708c:
    // 0x11708c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x11708cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_117090:
    // 0x117090: 0x40f809  jalr        $v0
label_117094:
    if (ctx->pc == 0x117094u) {
        ctx->pc = 0x117094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117090u;
        // 0x117094: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117098u;
        goto label_117098;
    }
    ctx->pc = 0x117090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x117098u);
        ctx->pc = 0x117094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117090u;
        // 0x117094: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117090u, 0x117098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x117098u;
label_117098:
    // 0x117098: 0x1440005c  bnez        $v0, . + 4 + (0x5C << 2)
label_11709c:
    if (ctx->pc == 0x11709Cu) {
        ctx->pc = 0x1170A0u;
        goto label_1170a0;
    }
    ctx->pc = 0x117098u;
    {
        const bool branch_taken_0x117098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x117098) {
            ctx->pc = 0x11720Cu;
            goto label_11720c;
        }
    }
    ctx->pc = 0x1170A0u;
label_1170a0:
    // 0x1170a0: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x1170a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_1170a4:
    // 0x1170a4: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x1170a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_1170a8:
    // 0x1170a8: 0x10000058  b           . + 4 + (0x58 << 2)
label_1170ac:
    if (ctx->pc == 0x1170ACu) {
        ctx->pc = 0x1170ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1170A8u;
        // 0x1170ac: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1170B0u;
        goto label_1170b0;
    }
    ctx->pc = 0x1170A8u;
    {
        const bool branch_taken_0x1170a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1170ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1170A8u;
        // 0x1170ac: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1170a8) {
            ctx->pc = 0x11720Cu;
            goto label_11720c;
        }
    }
    ctx->pc = 0x1170B0u;
label_1170b0:
    // 0x1170b0: 0x4600b546  mov.s       $f21, $f22
    ctx->pc = 0x1170b0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[22]);
label_1170b4:
    // 0x1170b4: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x1170b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1170b8:
    // 0x1170b8: 0xc441001c  lwc1        $f1, 0x1C($v0)
    ctx->pc = 0x1170b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1170bc:
    // 0x1170bc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1170bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_1170c0:
    // 0x1170c0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_1170c4:
    if (ctx->pc == 0x1170C4u) {
        ctx->pc = 0x1170C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1170C0u;
        // 0x1170c4: 0x46000d01  sub.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1170C8u;
        goto label_1170c8;
    }
    ctx->pc = 0x1170C0u;
    {
        const bool branch_taken_0x1170c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1170C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1170C0u;
        // 0x1170c4: 0x46000d01  sub.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1170c0) {
            ctx->pc = 0x1170CCu;
            goto label_1170cc;
        }
    }
    ctx->pc = 0x1170C8u;
label_1170c8:
    // 0x1170c8: 0x46000d46  mov.s       $f21, $f1
    ctx->pc = 0x1170c8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[1]);
label_1170cc:
    // 0x1170cc: 0xc08f2a4  jal         func_23CA90
label_1170d0:
    if (ctx->pc == 0x1170D0u) {
        ctx->pc = 0x1170D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1170CCu;
        // 0x1170d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1170D4u;
        goto label_1170d4;
    }
    ctx->pc = 0x1170CCu;
    SET_GPR_U32(ctx, 31, 0x1170D4u);
    ctx->pc = 0x1170D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1170CCu;
    // 0x1170d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA90u, 0x1170CCu, 0x1170D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1170D4u;
label_1170d4:
    // 0x1170d4: 0xc622000c  lwc1        $f2, 0xC($s1)
    ctx->pc = 0x1170d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1170d8:
    // 0x1170d8: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x1170d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
label_1170dc:
    // 0x1170dc: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x1170dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_1170e0:
    // 0x1170e0: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x1170e0u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
label_1170e4:
    // 0x1170e4: 0xc603c658  lwc1        $f3, -0x39A8($s0)
    ctx->pc = 0x1170e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_1170e8:
    // 0x1170e8: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x1170e8u;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
label_1170ec:
    // 0x1170ec: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x1170ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_1170f0:
    // 0x1170f0: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x1170f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_1170f4:
    // 0x1170f4: 0xe622000c  swc1        $f2, 0xC($s1)
    ctx->pc = 0x1170f4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
label_1170f8:
    // 0x1170f8: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x1170f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_1170fc:
    // 0x1170fc: 0xc460003c  lwc1        $f0, 0x3C($v1)
    ctx->pc = 0x1170fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_117100:
    // 0x117100: 0xc441001c  lwc1        $f1, 0x1C($v0)
    ctx->pc = 0x117100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_117104:
    // 0x117104: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x117104u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_117108:
    // 0x117108: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x117108u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_11710c:
    // 0x11710c: 0x1000003e  b           . + 4 + (0x3E << 2)
label_117110:
    if (ctx->pc == 0x117110u) {
        ctx->pc = 0x117110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11710Cu;
        // 0x117110: 0x46020840  add.s       $f1, $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x117114u;
        goto label_117114;
    }
    ctx->pc = 0x11710Cu;
    {
        const bool branch_taken_0x11710c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11710Cu;
        // 0x117110: 0x46020840  add.s       $f1, $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11710c) {
            ctx->pc = 0x117208u;
            goto label_117208;
        }
    }
    ctx->pc = 0x117114u;
label_117114:
    // 0x117114: 0x46161034  c.lt.s      $f2, $f22
    ctx->pc = 0x117114u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_117118:
    // 0x117118: 0x4500003c  bc1f        . + 4 + (0x3C << 2)
label_11711c:
    if (ctx->pc == 0x11711Cu) {
        ctx->pc = 0x117120u;
        goto label_117120;
    }
    ctx->pc = 0x117118u;
    {
        const bool branch_taken_0x117118 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x117118) {
            ctx->pc = 0x11720Cu;
            goto label_11720c;
        }
    }
    ctx->pc = 0x117120u;
label_117120:
    // 0x117120: 0x8e230040  lw          $v1, 0x40($s1)
    ctx->pc = 0x117120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_117124:
    // 0x117124: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_117128:
    if (ctx->pc == 0x117128u) {
        ctx->pc = 0x117128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117124u;
        // 0x117128: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11712Cu;
        goto label_11712c;
    }
    ctx->pc = 0x117124u;
    {
        const bool branch_taken_0x117124 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x117128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117124u;
        // 0x117128: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117124) {
            ctx->pc = 0x117140u;
            goto label_117140;
        }
    }
    ctx->pc = 0x11712Cu;
label_11712c:
    // 0x11712c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x11712cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_117130:
    // 0x117130: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x117130u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_117134:
    // 0x117134: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x117134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_117138:
    // 0x117138: 0x40f809  jalr        $v0
label_11713c:
    if (ctx->pc == 0x11713Cu) {
        ctx->pc = 0x11713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117138u;
        // 0x11713c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117140u;
        goto label_117140;
    }
    ctx->pc = 0x117138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x117140u);
        ctx->pc = 0x11713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117138u;
        // 0x11713c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117138u, 0x117140u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x117140u;
label_117140:
    // 0x117140: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x117140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_117144:
    // 0x117144: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x117144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_117148:
    // 0x117148: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_11714c:
    if (ctx->pc == 0x11714Cu) {
        ctx->pc = 0x11714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117148u;
        // 0x11714c: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x117150u;
        goto label_117150;
    }
    ctx->pc = 0x117148u;
    {
        const bool branch_taken_0x117148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117148u;
        // 0x11714c: 0x4600b546  mov.s       $f21, $f22 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x117148) {
            ctx->pc = 0x117180u;
            goto label_117180;
        }
    }
    ctx->pc = 0x117150u;
label_117150:
    // 0x117150: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x117150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_117154:
    // 0x117154: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x117154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_117158:
    // 0x117158: 0xc441001c  lwc1        $f1, 0x1C($v0)
    ctx->pc = 0x117158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_11715c:
    // 0x11715c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_117160:
    if (ctx->pc == 0x117160u) {
        ctx->pc = 0x117160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11715Cu;
        // 0x117160: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x117164u;
        goto label_117164;
    }
    ctx->pc = 0x11715Cu;
    {
        const bool branch_taken_0x11715c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11715Cu;
        // 0x117160: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11715c) {
            ctx->pc = 0x117168u;
            goto label_117168;
        }
    }
    ctx->pc = 0x117164u;
label_117164:
    // 0x117164: 0x46000d46  mov.s       $f21, $f1
    ctx->pc = 0x117164u;
    ctx->f[21] = FPU_MOV_S(ctx->f[1]);
label_117168:
    // 0x117168: 0xc08f2a4  jal         func_23CA90
label_11716c:
    if (ctx->pc == 0x11716Cu) {
        ctx->pc = 0x11716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117168u;
        // 0x11716c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117170u;
        goto label_117170;
    }
    ctx->pc = 0x117168u;
    SET_GPR_U32(ctx, 31, 0x117170u);
    ctx->pc = 0x11716Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117168u;
    // 0x11716c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA90u, 0x117168u, 0x117170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117170u;
label_117170:
    // 0x117170: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x117170u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
label_117174:
    // 0x117174: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x117174u;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
label_117178:
    // 0x117178: 0x10000024  b           . + 4 + (0x24 << 2)
label_11717c:
    if (ctx->pc == 0x11717Cu) {
        ctx->pc = 0x11717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117178u;
        // 0x11717c: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x117180u;
        goto label_117180;
    }
    ctx->pc = 0x117178u;
    {
        const bool branch_taken_0x117178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117178u;
        // 0x11717c: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x117178) {
            ctx->pc = 0x11720Cu;
            goto label_11720c;
        }
    }
    ctx->pc = 0x117180u;
label_117180:
    // 0x117180: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x117180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_117184:
    // 0x117184: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_117188:
    if (ctx->pc == 0x117188u) {
        ctx->pc = 0x117188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117184u;
        // 0x117188: 0xc6200008  lwc1        $f0, 0x8($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x11718Cu;
        goto label_11718c;
    }
    ctx->pc = 0x117184u;
    {
        const bool branch_taken_0x117184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x117184) {
            ctx->pc = 0x117188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117184u;
            // 0x117188: 0xc6200008  lwc1        $f0, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1171B4u;
            goto label_1171b4;
        }
    }
    ctx->pc = 0x11718Cu;
label_11718c:
    // 0x11718c: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x11718cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_117190:
    // 0x117190: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_117194:
    if (ctx->pc == 0x117194u) {
        ctx->pc = 0x117194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117190u;
        // 0x117194: 0x4600b506  mov.s       $f20, $f22 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x117198u;
        goto label_117198;
    }
    ctx->pc = 0x117190u;
    {
        const bool branch_taken_0x117190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117190u;
        // 0x117194: 0x4600b506  mov.s       $f20, $f22 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x117190) {
            ctx->pc = 0x11719Cu;
            goto label_11719c;
        }
    }
    ctx->pc = 0x117198u;
label_117198:
    // 0x117198: 0xc454001c  lwc1        $f20, 0x1C($v0)
    ctx->pc = 0x117198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_11719c:
    // 0x11719c: 0xc08f2a4  jal         func_23CA90
label_1171a0:
    if (ctx->pc == 0x1171A0u) {
        ctx->pc = 0x1171A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11719Cu;
        // 0x1171a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1171A4u;
        goto label_1171a4;
    }
    ctx->pc = 0x11719Cu;
    SET_GPR_U32(ctx, 31, 0x1171A4u);
    ctx->pc = 0x1171A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11719Cu;
    // 0x1171a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA90u, 0x11719Cu, 0x1171A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1171A4u;
label_1171a4:
    // 0x1171a4: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x1171a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_1171a8:
    // 0x1171a8: 0x4600b029  min.s       $f0, $f22, $f0
    ctx->pc = 0x1171a8u;
    ctx->f[0] = std::min(ctx->f[22], ctx->f[0]);
label_1171ac:
    // 0x1171ac: 0x10000017  b           . + 4 + (0x17 << 2)
label_1171b0:
    if (ctx->pc == 0x1171B0u) {
        ctx->pc = 0x1171B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171ACu;
        // 0x1171b0: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1171B4u;
        goto label_1171b4;
    }
    ctx->pc = 0x1171ACu;
    {
        const bool branch_taken_0x1171ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1171B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171ACu;
        // 0x1171b0: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1171ac) {
            ctx->pc = 0x11720Cu;
            goto label_11720c;
        }
    }
    ctx->pc = 0x1171B4u;
label_1171b4:
    // 0x1171b4: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x1171b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_1171b8:
    // 0x1171b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1171bc:
    if (ctx->pc == 0x1171BCu) {
        ctx->pc = 0x1171BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171B8u;
        // 0x1171bc: 0x46000547  neg.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1171C0u;
        goto label_1171c0;
    }
    ctx->pc = 0x1171B8u;
    {
        const bool branch_taken_0x1171b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1171BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171B8u;
        // 0x1171bc: 0x46000547  neg.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1171b8) {
            ctx->pc = 0x1171C8u;
            goto label_1171c8;
        }
    }
    ctx->pc = 0x1171C0u;
label_1171c0:
    // 0x1171c0: 0x10000002  b           . + 4 + (0x2 << 2)
label_1171c4:
    if (ctx->pc == 0x1171C4u) {
        ctx->pc = 0x1171C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171C0u;
        // 0x1171c4: 0xc454001c  lwc1        $f20, 0x1C($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1171C8u;
        goto label_1171c8;
    }
    ctx->pc = 0x1171C0u;
    {
        const bool branch_taken_0x1171c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1171C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171C0u;
        // 0x1171c4: 0xc454001c  lwc1        $f20, 0x1C($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1171c0) {
            ctx->pc = 0x1171CCu;
            goto label_1171cc;
        }
    }
    ctx->pc = 0x1171C8u;
label_1171c8:
    // 0x1171c8: 0x4600b506  mov.s       $f20, $f22
    ctx->pc = 0x1171c8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[22]);
label_1171cc:
    // 0x1171cc: 0xc08f2a4  jal         func_23CA90
label_1171d0:
    if (ctx->pc == 0x1171D0u) {
        ctx->pc = 0x1171D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1171CCu;
        // 0x1171d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1171D4u;
        goto label_1171d4;
    }
    ctx->pc = 0x1171CCu;
    SET_GPR_U32(ctx, 31, 0x1171D4u);
    ctx->pc = 0x1171D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1171CCu;
    // 0x1171d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CA90u, 0x1171CCu, 0x1171D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1171D4u;
label_1171d4:
    // 0x1171d4: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x1171d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1171d8:
    // 0x1171d8: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x1171d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_1171dc:
    // 0x1171dc: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x1171dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_1171e0:
    // 0x1171e0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x1171e0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_1171e4:
    // 0x1171e4: 0xc602c658  lwc1        $f2, -0x39A8($s0)
    ctx->pc = 0x1171e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1171e8:
    // 0x1171e8: 0x4600a829  min.s       $f0, $f21, $f0
    ctx->pc = 0x1171e8u;
    ctx->f[0] = std::min(ctx->f[21], ctx->f[0]);
label_1171ec:
    // 0x1171ec: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1171ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_1171f0:
    // 0x1171f0: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x1171f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_1171f4:
    // 0x1171f4: 0xe621000c  swc1        $f1, 0xC($s1)
    ctx->pc = 0x1171f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
label_1171f8:
    // 0x1171f8: 0xc440003c  lwc1        $f0, 0x3C($v0)
    ctx->pc = 0x1171f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1171fc:
    // 0x1171fc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1171fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_117200:
    // 0x117200: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x117200u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_117204:
    // 0x117204: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x117204u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_117208:
    // 0x117208: 0xe6210010  swc1        $f1, 0x10($s1)
    ctx->pc = 0x117208u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
label_11720c:
    // 0x11720c: 0x56400004  bnel        $s2, $zero, . + 4 + (0x4 << 2)
label_117210:
    if (ctx->pc == 0x117210u) {
        ctx->pc = 0x117210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11720Cu;
        // 0x117210: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117214u;
        goto label_117214;
    }
    ctx->pc = 0x11720Cu;
    {
        const bool branch_taken_0x11720c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x11720c) {
            ctx->pc = 0x117210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11720Cu;
            // 0x117210: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117220u;
            goto label_117220;
        }
    }
    ctx->pc = 0x117214u;
label_117214:
    // 0x117214: 0xc045b9e  jal         func_116E78
label_117218:
    if (ctx->pc == 0x117218u) {
        ctx->pc = 0x117218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117214u;
        // 0x117218: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11721Cu;
        goto label_11721c;
    }
    ctx->pc = 0x117214u;
    SET_GPR_U32(ctx, 31, 0x11721Cu);
    ctx->pc = 0x117218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117214u;
    // 0x117218: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E78u, 0x117214u, 0x11721Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11721Cu;
label_11721c:
    // 0x11721c: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x11721cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_117220:
    // 0x117220: 0x30820080  andi        $v0, $a0, 0x80
    ctx->pc = 0x117220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
label_117224:
    // 0x117224: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_117228:
    if (ctx->pc == 0x117228u) {
        ctx->pc = 0x117228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117224u;
        // 0x117228: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11722Cu;
        goto label_11722c;
    }
    ctx->pc = 0x117224u;
    {
        const bool branch_taken_0x117224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117224u;
        // 0x117228: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117224) {
            ctx->pc = 0x117270u;
            goto label_117270;
        }
    }
    ctx->pc = 0x11722Cu;
label_11722c:
    // 0x11722c: 0x8e23004c  lw          $v1, 0x4C($s1)
    ctx->pc = 0x11722cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_117230:
    // 0x117230: 0xc443c658  lwc1        $f3, -0x39A8($v0)
    ctx->pc = 0x117230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_117234:
    // 0x117234: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x117234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_117238:
    // 0x117238: 0xc6210034  lwc1        $f1, 0x34($s1)
    ctx->pc = 0x117238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_11723c:
    // 0x11723c: 0xc440003c  lwc1        $f0, 0x3C($v0)
    ctx->pc = 0x11723cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_117240:
    // 0x117240: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x117240u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_117244:
    // 0x117244: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x117244u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_117248:
    // 0x117248: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x117248u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_11724c:
    // 0x11724c: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x11724cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_117250:
    // 0x117250: 0x0  nop
    ctx->pc = 0x117250u;
    // NOP
label_117254:
    // 0x117254: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_117258:
    if (ctx->pc == 0x117258u) {
        ctx->pc = 0x117258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117254u;
        // 0x117258: 0xe6210034  swc1        $f1, 0x34($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x11725Cu;
        goto label_11725c;
    }
    ctx->pc = 0x117254u;
    {
        const bool branch_taken_0x117254 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x117258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117254u;
        // 0x117258: 0xe6210034  swc1        $f1, 0x34($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x117254) {
            ctx->pc = 0x117270u;
            goto label_117270;
        }
    }
    ctx->pc = 0x11725Cu;
label_11725c:
    // 0x11725c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x11725cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_117260:
    // 0x117260: 0x3442ff7f  ori         $v0, $v0, 0xFF7F
    ctx->pc = 0x117260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65407);
label_117264:
    // 0x117264: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x117264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_117268:
    // 0x117268: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x117268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_11726c:
    // 0x11726c: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x11726cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_117270:
    // 0x117270: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x117270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_117274:
    // 0x117274: 0xc621001c  lwc1        $f1, 0x1C($s1)
    ctx->pc = 0x117274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_117278:
    // 0x117278: 0xc6220024  lwc1        $f2, 0x24($s1)
    ctx->pc = 0x117278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_11727c:
    // 0x11727c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11727cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_117280:
    // 0x117280: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x117280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_117284:
    // 0x117284: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x117284u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_117288:
    // 0x117288: 0x460205c2  mul.s       $f23, $f0, $f2
    ctx->pc = 0x117288u;
    ctx->f[23] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_11728c:
    // 0x11728c: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x11728cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_117290:
    // 0x117290: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x117290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_117294:
    // 0x117294: 0x40f809  jalr        $v0
label_117298:
    if (ctx->pc == 0x117298u) {
        ctx->pc = 0x117298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117294u;
        // 0x117298: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x11729Cu;
        goto label_11729c;
    }
    ctx->pc = 0x117294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11729Cu);
        ctx->pc = 0x117298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117294u;
        // 0x117298: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117294u, 0x11729Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11729Cu;
label_11729c:
    // 0x11729c: 0x50400055  beql        $v0, $zero, . + 4 + (0x55 << 2)
label_1172a0:
    if (ctx->pc == 0x1172A0u) {
        ctx->pc = 0x1172A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11729Cu;
        // 0x1172a0: 0xc6200028  lwc1        $f0, 0x28($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1172A4u;
        goto label_1172a4;
    }
    ctx->pc = 0x11729Cu;
    {
        const bool branch_taken_0x11729c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11729c) {
            ctx->pc = 0x1172A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11729Cu;
            // 0x1172a0: 0xc6200028  lwc1        $f0, 0x28($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1173F4u;
            goto label_1173f4;
        }
    }
    ctx->pc = 0x1172A4u;
label_1172a4:
    // 0x1172a4: 0xc62c0010  lwc1        $f12, 0x10($s1)
    ctx->pc = 0x1172a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1172a8:
    // 0x1172a8: 0xc6360008  lwc1        $f22, 0x8($s1)
    ctx->pc = 0x1172a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_1172ac:
    // 0x1172ac: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x1172acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_1172b0:
    // 0x1172b0: 0xc4550070  lwc1        $f21, 0x70($v0)
    ctx->pc = 0x1172b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_1172b4:
    // 0x1172b4: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x1172b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
label_1172b8:
    // 0x1172b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1172b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1172bc:
    // 0x1172bc: 0x46166034  c.lt.s      $f12, $f22
    ctx->pc = 0x1172bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1172c0:
    // 0x1172c0: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x1172c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
label_1172c4:
    // 0x1172c4: 0x46150003  div.s       $f0, $f0, $f21
    ctx->pc = 0x1172c4u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[21]);
label_1172c8:
    // 0x1172c8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1172c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_1172cc:
    // 0x1172cc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1172ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_1172d0:
    // 0x1172d0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_1172d4:
    if (ctx->pc == 0x1172D4u) {
        ctx->pc = 0x1172D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1172D0u;
        // 0x1172d4: 0x4600ae06  mov.s       $f24, $f21 (Delay Slot)
        ctx->f[24] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1172D8u;
        goto label_1172d8;
    }
    ctx->pc = 0x1172D0u;
    {
        const bool branch_taken_0x1172d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1172D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1172D0u;
        // 0x1172d4: 0x4600ae06  mov.s       $f24, $f21 (Delay Slot)
        ctx->f[24] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1172d0) {
            ctx->pc = 0x1172F8u;
            goto label_1172f8;
        }
    }
    ctx->pc = 0x1172D8u;
label_1172d8:
    // 0x1172d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1172d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1172dc:
    // 0x1172dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1172dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1172e0:
    // 0x1172e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1172e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1172e4:
    // 0x1172e4: 0x46150502  mul.s       $f20, $f0, $f21
    ctx->pc = 0x1172e4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
label_1172e8:
    // 0x1172e8: 0x4616a034  c.lt.s      $f20, $f22
    ctx->pc = 0x1172e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1172ec:
    // 0x1172ec: 0x10000009  b           . + 4 + (0x9 << 2)
label_1172f0:
    if (ctx->pc == 0x1172F0u) {
        ctx->pc = 0x1172F4u;
        goto label_1172f4;
    }
    ctx->pc = 0x1172ECu;
    {
        const bool branch_taken_0x1172ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1172ec) {
            ctx->pc = 0x117314u;
            goto label_117314;
        }
    }
    ctx->pc = 0x1172F4u;
label_1172f4:
    // 0x1172f4: 0x0  nop
    ctx->pc = 0x1172f4u;
    // NOP
label_1172f8:
    // 0x1172f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1172f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1172fc:
    // 0x1172fc: 0x4600ae07  neg.s       $f24, $f21
    ctx->pc = 0x1172fcu;
    ctx->f[24] = FPU_NEG_S(ctx->f[21]);
label_117300:
    // 0x117300: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x117300u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_117304:
    // 0x117304: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x117304u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_117308:
    // 0x117308: 0x46150502  mul.s       $f20, $f0, $f21
    ctx->pc = 0x117308u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
label_11730c:
    // 0x11730c: 0x4614b034  c.lt.s      $f22, $f20
    ctx->pc = 0x11730cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_117310:
    // 0x117310: 0x0  nop
    ctx->pc = 0x117310u;
    // NOP
label_117314:
    // 0x117314: 0x45000007  bc1f        . + 4 + (0x7 << 2)
label_117318:
    if (ctx->pc == 0x117318u) {
        ctx->pc = 0x117318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117314u;
        // 0x117318: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x11731Cu;
        goto label_11731c;
    }
    ctx->pc = 0x117314u;
    {
        const bool branch_taken_0x117314 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x117318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117314u;
        // 0x117318: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x117314) {
            ctx->pc = 0x117334u;
            goto label_117334;
        }
    }
    ctx->pc = 0x11731Cu;
label_11731c:
    // 0x11731c: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x11731cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_117320:
    // 0x117320: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x117320u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_117324:
    // 0x117324: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x117324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_117328:
    // 0x117328: 0x40f809  jalr        $v0
label_11732c:
    if (ctx->pc == 0x11732Cu) {
        ctx->pc = 0x11732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117328u;
        // 0x11732c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117330u;
        goto label_117330;
    }
    ctx->pc = 0x117328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x117330u);
        ctx->pc = 0x11732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117328u;
        // 0x11732c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117328u, 0x117330u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x117330u;
label_117330:
    // 0x117330: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x117330u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_117334:
    // 0x117334: 0x460cb001  sub.s       $f0, $f22, $f12
    ctx->pc = 0x117334u;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[12]);
label_117338:
    // 0x117338: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x117338u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_11733c:
    // 0x11733c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x11733cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_117340:
    // 0x117340: 0x0  nop
    ctx->pc = 0x117340u;
    // NOP
label_117344:
    // 0x117344: 0x45020011  bc1fl       . + 4 + (0x11 << 2)
label_117348:
    if (ctx->pc == 0x117348u) {
        ctx->pc = 0x117348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117344u;
        // 0x117348: 0x8e220058  lw          $v0, 0x58($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11734Cu;
        goto label_11734c;
    }
    ctx->pc = 0x117344u;
    {
        const bool branch_taken_0x117344 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x117344) {
            ctx->pc = 0x117348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117344u;
            // 0x117348: 0x8e220058  lw          $v0, 0x58($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11738Cu;
            goto label_11738c;
        }
    }
    ctx->pc = 0x11734Cu;
label_11734c:
    // 0x11734c: 0x10000009  b           . + 4 + (0x9 << 2)
label_117350:
    if (ctx->pc == 0x117350u) {
        ctx->pc = 0x117350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11734Cu;
        // 0x117350: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x117354u;
        goto label_117354;
    }
    ctx->pc = 0x11734Cu;
    {
        const bool branch_taken_0x11734c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11734Cu;
        // 0x117350: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11734c) {
            ctx->pc = 0x117374u;
            goto label_117374;
        }
    }
    ctx->pc = 0x117354u;
label_117354:
    // 0x117354: 0x0  nop
    ctx->pc = 0x117354u;
    // NOP
label_117358:
    // 0x117358: 0x4618a500  add.s       $f20, $f20, $f24
    ctx->pc = 0x117358u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[24]);
label_11735c:
    // 0x11735c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x11735cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_117360:
    // 0x117360: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x117360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_117364:
    // 0x117364: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x117364u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_117368:
    // 0x117368: 0x40f809  jalr        $v0
label_11736c:
    if (ctx->pc == 0x11736Cu) {
        ctx->pc = 0x11736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117368u;
        // 0x11736c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117370u;
        goto label_117370;
    }
    ctx->pc = 0x117368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x117370u);
        ctx->pc = 0x11736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117368u;
        // 0x11736c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117368u, 0x117370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x117370u;
label_117370:
    // 0x117370: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x117370u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_117374:
    // 0x117374: 0x4614b001  sub.s       $f0, $f22, $f20
    ctx->pc = 0x117374u;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[20]);
label_117378:
    // 0x117378: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x117378u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_11737c:
    // 0x11737c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x11737cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_117380:
    // 0x117380: 0x0  nop
    ctx->pc = 0x117380u;
    // NOP
label_117384:
    // 0x117384: 0x4501fff4  bc1t        . + 4 + (-0xC << 2)
label_117388:
    if (ctx->pc == 0x117388u) {
        ctx->pc = 0x117388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117384u;
        // 0x117388: 0x8e220058  lw          $v0, 0x58($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11738Cu;
        goto label_11738c;
    }
    ctx->pc = 0x117384u;
    {
        const bool branch_taken_0x117384 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x117388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117384u;
        // 0x117388: 0x8e220058  lw          $v0, 0x58($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117384) {
            ctx->pc = 0x117358u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_117358;
        }
    }
    ctx->pc = 0x11738Cu;
label_11738c:
    // 0x11738c: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x11738cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
label_117390:
    // 0x117390: 0x26330044  addiu       $s3, $s1, 0x44
    ctx->pc = 0x117390u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
label_117394:
    // 0x117394: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x117394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_117398:
    // 0x117398: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x117398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_11739c:
    // 0x11739c: 0x40f809  jalr        $v0
label_1173a0:
    if (ctx->pc == 0x1173A0u) {
        ctx->pc = 0x1173A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11739Cu;
        // 0x1173a0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1173A4u;
        goto label_1173a4;
    }
    ctx->pc = 0x11739Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1173A4u);
        ctx->pc = 0x1173A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11739Cu;
        // 0x1173a0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11739Cu, 0x1173A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1173A4u;
label_1173a4:
    // 0x1173a4: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x1173a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_1173a8:
    // 0x1173a8: 0x8e320044  lw          $s2, 0x44($s1)
    ctx->pc = 0x1173a8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_1173ac:
    // 0x1173ac: 0xe6360008  swc1        $f22, 0x8($s1)
    ctx->pc = 0x1173acu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_1173b0:
    // 0x1173b0: 0xe6370028  swc1        $f23, 0x28($s1)
    ctx->pc = 0x1173b0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
label_1173b4:
    // 0x1173b4: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x1173b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_1173b8:
    // 0x1173b8: 0x1253000c  beq         $s2, $s3, . + 4 + (0xC << 2)
label_1173bc:
    if (ctx->pc == 0x1173BCu) {
        ctx->pc = 0x1173BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1173B8u;
        // 0x1173bc: 0xe6360010  swc1        $f22, 0x10($s1) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1173C0u;
        goto label_1173c0;
    }
    ctx->pc = 0x1173B8u;
    {
        const bool branch_taken_0x1173b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 19));
        ctx->pc = 0x1173BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1173B8u;
        // 0x1173bc: 0xe6360010  swc1        $f22, 0x10($s1) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1173b8) {
            ctx->pc = 0x1173ECu;
            goto label_1173ec;
        }
    }
    ctx->pc = 0x1173C0u;
label_1173c0:
    // 0x1173c0: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1173c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_1173c4:
    // 0x1173c4: 0x0  nop
    ctx->pc = 0x1173c4u;
    // NOP
label_1173c8:
    // 0x1173c8: 0xc62c0008  lwc1        $f12, 0x8($s1)
    ctx->pc = 0x1173c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1173cc:
    // 0x1173cc: 0x8c50005c  lw          $s0, 0x5C($v0)
    ctx->pc = 0x1173ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_1173d0:
    // 0x1173d0: 0xc04015e  jal         func_100578
label_1173d4:
    if (ctx->pc == 0x1173D4u) {
        ctx->pc = 0x1173D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1173D0u;
        // 0x1173d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1173D8u;
        goto label_1173d8;
    }
    ctx->pc = 0x1173D0u;
    SET_GPR_U32(ctx, 31, 0x1173D8u);
    ctx->pc = 0x1173D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1173D0u;
    // 0x1173d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100578u, 0x1173D0u, 0x1173D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1173D8u;
label_1173d8:
    // 0x1173d8: 0xc040622  jal         func_101888
label_1173dc:
    if (ctx->pc == 0x1173DCu) {
        ctx->pc = 0x1173DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1173D8u;
        // 0x1173dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1173E0u;
        goto label_1173e0;
    }
    ctx->pc = 0x1173D8u;
    SET_GPR_U32(ctx, 31, 0x1173E0u);
    ctx->pc = 0x1173DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1173D8u;
    // 0x1173dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101888u, 0x1173D8u, 0x1173E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1173E0u;
label_1173e0:
    // 0x1173e0: 0x8e520000  lw          $s2, 0x0($s2)
    ctx->pc = 0x1173e0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1173e4:
    // 0x1173e4: 0x5653fff8  bnel        $s2, $s3, . + 4 + (-0x8 << 2)
label_1173e8:
    if (ctx->pc == 0x1173E8u) {
        ctx->pc = 0x1173E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1173E4u;
        // 0x1173e8: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1173ECu;
        goto label_1173ec;
    }
    ctx->pc = 0x1173E4u;
    {
        const bool branch_taken_0x1173e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        if (branch_taken_0x1173e4) {
            ctx->pc = 0x1173E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1173E4u;
            // 0x1173e8: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1173C8u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_1173c8;
        }
    }
    ctx->pc = 0x1173ECu;
label_1173ec:
    // 0x1173ec: 0x10000006  b           . + 4 + (0x6 << 2)
label_1173f0:
    if (ctx->pc == 0x1173F0u) {
        ctx->pc = 0x1173F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1173ECu;
        // 0x1173f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1173F4u;
        goto label_1173f4;
    }
    ctx->pc = 0x1173ECu;
    {
        const bool branch_taken_0x1173ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1173F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1173ECu;
        // 0x1173f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1173ec) {
            ctx->pc = 0x117408u;
            goto label_117408;
        }
    }
    ctx->pc = 0x1173F4u;
label_1173f4:
    // 0x1173f4: 0x4600b832  c.eq.s      $f23, $f0
    ctx->pc = 0x1173f4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1173f8:
    // 0x1173f8: 0x0  nop
    ctx->pc = 0x1173f8u;
    // NOP
label_1173fc:
    // 0x1173fc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_117400:
    if (ctx->pc == 0x117400u) {
        ctx->pc = 0x117400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1173FCu;
        // 0x117400: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117404u;
        goto label_117404;
    }
    ctx->pc = 0x1173FCu;
    {
        const bool branch_taken_0x1173fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x117400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1173FCu;
        // 0x117400: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1173fc) {
            ctx->pc = 0x117408u;
            goto label_117408;
        }
    }
    ctx->pc = 0x117404u;
label_117404:
    // 0x117404: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x117404u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_117408:
    // 0x117408: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x117408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11740c:
    // 0x11740c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x11740cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_117410:
    // 0x117410: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x117410u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_117414:
    // 0x117414: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x117414u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_117418:
    // 0x117418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x117418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11741c:
    // 0x11741c: 0xc7b80070  lwc1        $f24, 0x70($sp)
    ctx->pc = 0x11741cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_117420:
    // 0x117420: 0xc7b70068  lwc1        $f23, 0x68($sp)
    ctx->pc = 0x117420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_117424:
    // 0x117424: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x117424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_117428:
    // 0x117428: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x117428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_11742c:
    // 0x11742c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x11742cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_117430:
    // 0x117430: 0x3e00008  jr          $ra
label_117434:
    if (ctx->pc == 0x117434u) {
        ctx->pc = 0x117434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117430u;
        // 0x117434: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117438u;
        goto label_fallthrough_0x117430;
    }
    ctx->pc = 0x117430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117430u;
        // 0x117434: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x117430:
    ctx->pc = 0x117438u;
}
