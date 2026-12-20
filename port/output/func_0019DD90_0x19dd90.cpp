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

// Function: func_0019DD90
// Address: 0x19dd90 - 0x19e130
void func_0019DD90_0x19dd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019DD90_0x19dd90");
#endif

    switch (ctx->pc) {
        case 0x19dd90u: goto label_19dd90;
        case 0x19dd94u: goto label_19dd94;
        case 0x19dd98u: goto label_19dd98;
        case 0x19dd9cu: goto label_19dd9c;
        case 0x19dda0u: goto label_19dda0;
        case 0x19dda4u: goto label_19dda4;
        case 0x19dda8u: goto label_19dda8;
        case 0x19ddacu: goto label_19ddac;
        case 0x19ddb0u: goto label_19ddb0;
        case 0x19ddb4u: goto label_19ddb4;
        case 0x19ddb8u: goto label_19ddb8;
        case 0x19ddbcu: goto label_19ddbc;
        case 0x19ddc0u: goto label_19ddc0;
        case 0x19ddc4u: goto label_19ddc4;
        case 0x19ddc8u: goto label_19ddc8;
        case 0x19ddccu: goto label_19ddcc;
        case 0x19ddd0u: goto label_19ddd0;
        case 0x19ddd4u: goto label_19ddd4;
        case 0x19ddd8u: goto label_19ddd8;
        case 0x19dddcu: goto label_19dddc;
        case 0x19dde0u: goto label_19dde0;
        case 0x19dde4u: goto label_19dde4;
        case 0x19dde8u: goto label_19dde8;
        case 0x19ddecu: goto label_19ddec;
        case 0x19ddf0u: goto label_19ddf0;
        case 0x19ddf4u: goto label_19ddf4;
        case 0x19ddf8u: goto label_19ddf8;
        case 0x19ddfcu: goto label_19ddfc;
        case 0x19de00u: goto label_19de00;
        case 0x19de04u: goto label_19de04;
        case 0x19de08u: goto label_19de08;
        case 0x19de0cu: goto label_19de0c;
        case 0x19de10u: goto label_19de10;
        case 0x19de14u: goto label_19de14;
        case 0x19de18u: goto label_19de18;
        case 0x19de1cu: goto label_19de1c;
        case 0x19de20u: goto label_19de20;
        case 0x19de24u: goto label_19de24;
        case 0x19de28u: goto label_19de28;
        case 0x19de2cu: goto label_19de2c;
        case 0x19de30u: goto label_19de30;
        case 0x19de34u: goto label_19de34;
        case 0x19de38u: goto label_19de38;
        case 0x19de3cu: goto label_19de3c;
        case 0x19de40u: goto label_19de40;
        case 0x19de44u: goto label_19de44;
        case 0x19de48u: goto label_19de48;
        case 0x19de4cu: goto label_19de4c;
        case 0x19de50u: goto label_19de50;
        case 0x19de54u: goto label_19de54;
        case 0x19de58u: goto label_19de58;
        case 0x19de5cu: goto label_19de5c;
        case 0x19de60u: goto label_19de60;
        case 0x19de64u: goto label_19de64;
        case 0x19de68u: goto label_19de68;
        case 0x19de6cu: goto label_19de6c;
        case 0x19de70u: goto label_19de70;
        case 0x19de74u: goto label_19de74;
        case 0x19de78u: goto label_19de78;
        case 0x19de7cu: goto label_19de7c;
        case 0x19de80u: goto label_19de80;
        case 0x19de84u: goto label_19de84;
        case 0x19de88u: goto label_19de88;
        case 0x19de8cu: goto label_19de8c;
        case 0x19de90u: goto label_19de90;
        case 0x19de94u: goto label_19de94;
        case 0x19de98u: goto label_19de98;
        case 0x19de9cu: goto label_19de9c;
        case 0x19dea0u: goto label_19dea0;
        case 0x19dea4u: goto label_19dea4;
        case 0x19dea8u: goto label_19dea8;
        case 0x19deacu: goto label_19deac;
        case 0x19deb0u: goto label_19deb0;
        case 0x19deb4u: goto label_19deb4;
        case 0x19deb8u: goto label_19deb8;
        case 0x19debcu: goto label_19debc;
        case 0x19dec0u: goto label_19dec0;
        case 0x19dec4u: goto label_19dec4;
        case 0x19dec8u: goto label_19dec8;
        case 0x19deccu: goto label_19decc;
        case 0x19ded0u: goto label_19ded0;
        case 0x19ded4u: goto label_19ded4;
        case 0x19ded8u: goto label_19ded8;
        case 0x19dedcu: goto label_19dedc;
        case 0x19dee0u: goto label_19dee0;
        case 0x19dee4u: goto label_19dee4;
        case 0x19dee8u: goto label_19dee8;
        case 0x19deecu: goto label_19deec;
        case 0x19def0u: goto label_19def0;
        case 0x19def4u: goto label_19def4;
        case 0x19def8u: goto label_19def8;
        case 0x19defcu: goto label_19defc;
        case 0x19df00u: goto label_19df00;
        case 0x19df04u: goto label_19df04;
        case 0x19df08u: goto label_19df08;
        case 0x19df0cu: goto label_19df0c;
        case 0x19df10u: goto label_19df10;
        case 0x19df14u: goto label_19df14;
        case 0x19df18u: goto label_19df18;
        case 0x19df1cu: goto label_19df1c;
        case 0x19df20u: goto label_19df20;
        case 0x19df24u: goto label_19df24;
        case 0x19df28u: goto label_19df28;
        case 0x19df2cu: goto label_19df2c;
        case 0x19df30u: goto label_19df30;
        case 0x19df34u: goto label_19df34;
        case 0x19df38u: goto label_19df38;
        case 0x19df3cu: goto label_19df3c;
        case 0x19df40u: goto label_19df40;
        case 0x19df44u: goto label_19df44;
        case 0x19df48u: goto label_19df48;
        case 0x19df4cu: goto label_19df4c;
        case 0x19df50u: goto label_19df50;
        case 0x19df54u: goto label_19df54;
        case 0x19df58u: goto label_19df58;
        case 0x19df5cu: goto label_19df5c;
        case 0x19df60u: goto label_19df60;
        case 0x19df64u: goto label_19df64;
        case 0x19df68u: goto label_19df68;
        case 0x19df6cu: goto label_19df6c;
        case 0x19df70u: goto label_19df70;
        case 0x19df74u: goto label_19df74;
        case 0x19df78u: goto label_19df78;
        case 0x19df7cu: goto label_19df7c;
        case 0x19df80u: goto label_19df80;
        case 0x19df84u: goto label_19df84;
        case 0x19df88u: goto label_19df88;
        case 0x19df8cu: goto label_19df8c;
        case 0x19df90u: goto label_19df90;
        case 0x19df94u: goto label_19df94;
        case 0x19df98u: goto label_19df98;
        case 0x19df9cu: goto label_19df9c;
        case 0x19dfa0u: goto label_19dfa0;
        case 0x19dfa4u: goto label_19dfa4;
        case 0x19dfa8u: goto label_19dfa8;
        case 0x19dfacu: goto label_19dfac;
        case 0x19dfb0u: goto label_19dfb0;
        case 0x19dfb4u: goto label_19dfb4;
        case 0x19dfb8u: goto label_19dfb8;
        case 0x19dfbcu: goto label_19dfbc;
        case 0x19dfc0u: goto label_19dfc0;
        case 0x19dfc4u: goto label_19dfc4;
        case 0x19dfc8u: goto label_19dfc8;
        case 0x19dfccu: goto label_19dfcc;
        case 0x19dfd0u: goto label_19dfd0;
        case 0x19dfd4u: goto label_19dfd4;
        case 0x19dfd8u: goto label_19dfd8;
        case 0x19dfdcu: goto label_19dfdc;
        case 0x19dfe0u: goto label_19dfe0;
        case 0x19dfe4u: goto label_19dfe4;
        case 0x19dfe8u: goto label_19dfe8;
        case 0x19dfecu: goto label_19dfec;
        case 0x19dff0u: goto label_19dff0;
        case 0x19dff4u: goto label_19dff4;
        case 0x19dff8u: goto label_19dff8;
        case 0x19dffcu: goto label_19dffc;
        case 0x19e000u: goto label_19e000;
        case 0x19e004u: goto label_19e004;
        case 0x19e008u: goto label_19e008;
        case 0x19e00cu: goto label_19e00c;
        case 0x19e010u: goto label_19e010;
        case 0x19e014u: goto label_19e014;
        case 0x19e018u: goto label_19e018;
        case 0x19e01cu: goto label_19e01c;
        case 0x19e020u: goto label_19e020;
        case 0x19e024u: goto label_19e024;
        case 0x19e028u: goto label_19e028;
        case 0x19e02cu: goto label_19e02c;
        case 0x19e030u: goto label_19e030;
        case 0x19e034u: goto label_19e034;
        case 0x19e038u: goto label_19e038;
        case 0x19e03cu: goto label_19e03c;
        case 0x19e040u: goto label_19e040;
        case 0x19e044u: goto label_19e044;
        case 0x19e048u: goto label_19e048;
        case 0x19e04cu: goto label_19e04c;
        case 0x19e050u: goto label_19e050;
        case 0x19e054u: goto label_19e054;
        case 0x19e058u: goto label_19e058;
        case 0x19e05cu: goto label_19e05c;
        case 0x19e060u: goto label_19e060;
        case 0x19e064u: goto label_19e064;
        case 0x19e068u: goto label_19e068;
        case 0x19e06cu: goto label_19e06c;
        case 0x19e070u: goto label_19e070;
        case 0x19e074u: goto label_19e074;
        case 0x19e078u: goto label_19e078;
        case 0x19e07cu: goto label_19e07c;
        case 0x19e080u: goto label_19e080;
        case 0x19e084u: goto label_19e084;
        case 0x19e088u: goto label_19e088;
        case 0x19e08cu: goto label_19e08c;
        case 0x19e090u: goto label_19e090;
        case 0x19e094u: goto label_19e094;
        case 0x19e098u: goto label_19e098;
        case 0x19e09cu: goto label_19e09c;
        case 0x19e0a0u: goto label_19e0a0;
        case 0x19e0a4u: goto label_19e0a4;
        case 0x19e0a8u: goto label_19e0a8;
        case 0x19e0acu: goto label_19e0ac;
        case 0x19e0b0u: goto label_19e0b0;
        case 0x19e0b4u: goto label_19e0b4;
        case 0x19e0b8u: goto label_19e0b8;
        case 0x19e0bcu: goto label_19e0bc;
        case 0x19e0c0u: goto label_19e0c0;
        case 0x19e0c4u: goto label_19e0c4;
        case 0x19e0c8u: goto label_19e0c8;
        case 0x19e0ccu: goto label_19e0cc;
        case 0x19e0d0u: goto label_19e0d0;
        case 0x19e0d4u: goto label_19e0d4;
        case 0x19e0d8u: goto label_19e0d8;
        case 0x19e0dcu: goto label_19e0dc;
        case 0x19e0e0u: goto label_19e0e0;
        case 0x19e0e4u: goto label_19e0e4;
        case 0x19e0e8u: goto label_19e0e8;
        case 0x19e0ecu: goto label_19e0ec;
        case 0x19e0f0u: goto label_19e0f0;
        case 0x19e0f4u: goto label_19e0f4;
        case 0x19e0f8u: goto label_19e0f8;
        case 0x19e0fcu: goto label_19e0fc;
        case 0x19e100u: goto label_19e100;
        case 0x19e104u: goto label_19e104;
        case 0x19e108u: goto label_19e108;
        case 0x19e10cu: goto label_19e10c;
        case 0x19e110u: goto label_19e110;
        case 0x19e114u: goto label_19e114;
        case 0x19e118u: goto label_19e118;
        case 0x19e11cu: goto label_19e11c;
        case 0x19e120u: goto label_19e120;
        case 0x19e124u: goto label_19e124;
        case 0x19e128u: goto label_19e128;
        case 0x19e12cu: goto label_19e12c;
        default: break;
    }

    ctx->pc = 0x19dd90u;

label_19dd90:
    // 0x19dd90: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x19dd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_19dd94:
    // 0x19dd94: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x19dd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_19dd98:
    // 0x19dd98: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x19dd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_19dd9c:
    // 0x19dd9c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x19dd9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19dda0:
    // 0x19dda0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x19dda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_19dda4:
    // 0x19dda4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x19dda4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_19dda8:
    // 0x19dda8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x19dda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_19ddac:
    // 0x19ddac: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x19ddacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_19ddb0:
    // 0x19ddb0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19ddb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_19ddb4:
    // 0x19ddb4: 0x8ea50060  lw          $a1, 0x60($s5)
    ctx->pc = 0x19ddb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
label_19ddb8:
    // 0x19ddb8: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x19ddb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_19ddbc:
    // 0x19ddbc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_19ddc0:
    if (ctx->pc == 0x19DDC0u) {
        ctx->pc = 0x19DDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DDBCu;
        // 0x19ddc0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DDC4u;
        goto label_19ddc4;
    }
    ctx->pc = 0x19DDBCu;
    {
        const bool branch_taken_0x19ddbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DDBCu;
        // 0x19ddc0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ddbc) {
            ctx->pc = 0x19DDF4u;
            goto label_19ddf4;
        }
    }
    ctx->pc = 0x19DDC4u;
label_19ddc4:
    // 0x19ddc4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19ddc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19ddc8:
    // 0x19ddc8: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x19ddc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_19ddcc:
    // 0x19ddcc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19ddccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19ddd0:
    // 0x19ddd0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19ddd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19ddd4:
    // 0x19ddd4: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19ddd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_19ddd8:
    // 0x19ddd8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19ddd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19dddc:
    // 0x19dddc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19dddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19dde0:
    // 0x19dde0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19dde0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19dde4:
    // 0x19dde4: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_19dde8:
    if (ctx->pc == 0x19DDE8u) {
        ctx->pc = 0x19DDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DDE4u;
        // 0x19dde8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DDECu;
        goto label_19ddec;
    }
    ctx->pc = 0x19DDE4u;
    {
        const bool branch_taken_0x19dde4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x19DDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DDE4u;
        // 0x19dde8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dde4) {
            ctx->pc = 0x19DDF0u;
            goto label_19ddf0;
        }
    }
    ctx->pc = 0x19DDECu;
label_19ddec:
    // 0x19ddec: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x19ddecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19ddf0:
    // 0x19ddf0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19ddf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19ddf4:
    // 0x19ddf4: 0x8eb00064  lw          $s0, 0x64($s5)
    ctx->pc = 0x19ddf4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 100)));
label_19ddf8:
    // 0x19ddf8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19ddf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19ddfc:
    // 0x19ddfc: 0x8c44c9dc  lw          $a0, -0x3624($v0)
    ctx->pc = 0x19ddfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953436)));
label_19de00:
    // 0x19de00: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19de00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19de04:
    // 0x19de04: 0xc060af6  jal         func_182BD8
label_19de08:
    if (ctx->pc == 0x19DE08u) {
        ctx->pc = 0x19DE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE04u;
        // 0x19de08: 0x8605000c  lh          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DE0Cu;
        goto label_19de0c;
    }
    ctx->pc = 0x19DE04u;
    SET_GPR_U32(ctx, 31, 0x19DE0Cu);
    ctx->pc = 0x19DE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DE04u;
    // 0x19de08: 0x8605000c  lh          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x19DE04u, 0x19DE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DE0Cu;
label_19de0c:
    // 0x19de0c: 0x120000bc  beqz        $s0, . + 4 + (0xBC << 2)
label_19de10:
    if (ctx->pc == 0x19DE10u) {
        ctx->pc = 0x19DE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE0Cu;
        // 0x19de10: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DE14u;
        goto label_19de14;
    }
    ctx->pc = 0x19DE0Cu;
    {
        const bool branch_taken_0x19de0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE0Cu;
        // 0x19de10: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19de0c) {
            ctx->pc = 0x19E100u;
            goto label_19e100;
        }
    }
    ctx->pc = 0x19DE14u;
label_19de14:
    // 0x19de14: 0x124000bc  beqz        $s2, . + 4 + (0xBC << 2)
label_19de18:
    if (ctx->pc == 0x19DE18u) {
        ctx->pc = 0x19DE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE14u;
        // 0x19de18: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DE1Cu;
        goto label_19de1c;
    }
    ctx->pc = 0x19DE14u;
    {
        const bool branch_taken_0x19de14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE14u;
        // 0x19de18: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19de14) {
            ctx->pc = 0x19E108u;
            goto label_19e108;
        }
    }
    ctx->pc = 0x19DE1Cu;
label_19de1c:
    // 0x19de1c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x19de1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_19de20:
    // 0x19de20: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x19de20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_19de24:
    // 0x19de24: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x19de24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_19de28:
    // 0x19de28: 0x40f809  jalr        $v0
label_19de2c:
    if (ctx->pc == 0x19DE2Cu) {
        ctx->pc = 0x19DE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE28u;
        // 0x19de2c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DE30u;
        goto label_19de30;
    }
    ctx->pc = 0x19DE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19DE30u);
        ctx->pc = 0x19DE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE28u;
        // 0x19de2c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DE28u, 0x19DE30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19DE30u;
label_19de30:
    // 0x19de30: 0x104000b5  beqz        $v0, . + 4 + (0xB5 << 2)
label_19de34:
    if (ctx->pc == 0x19DE34u) {
        ctx->pc = 0x19DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE30u;
        // 0x19de34: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DE38u;
        goto label_19de38;
    }
    ctx->pc = 0x19DE30u;
    {
        const bool branch_taken_0x19de30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE30u;
        // 0x19de34: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19de30) {
            ctx->pc = 0x19E108u;
            goto label_19e108;
        }
    }
    ctx->pc = 0x19DE38u;
label_19de38:
    // 0x19de38: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x19de38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_19de3c:
    // 0x19de3c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19de3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19de40:
    // 0x19de40: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_19de44:
    if (ctx->pc == 0x19DE44u) {
        ctx->pc = 0x19DE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE40u;
        // 0x19de44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DE48u;
        goto label_19de48;
    }
    ctx->pc = 0x19DE40u;
    {
        const bool branch_taken_0x19de40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE40u;
        // 0x19de44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19de40) {
            ctx->pc = 0x19DEA0u;
            goto label_19dea0;
        }
    }
    ctx->pc = 0x19DE48u;
label_19de48:
    // 0x19de48: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x19de48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_19de4c:
    // 0x19de4c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x19de4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_19de50:
    // 0x19de50: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x19de50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_19de54:
    // 0x19de54: 0x40f809  jalr        $v0
label_19de58:
    if (ctx->pc == 0x19DE58u) {
        ctx->pc = 0x19DE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE54u;
        // 0x19de58: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DE5Cu;
        goto label_19de5c;
    }
    ctx->pc = 0x19DE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19DE5Cu);
        ctx->pc = 0x19DE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE54u;
        // 0x19de58: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DE54u, 0x19DE5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19DE5Cu;
label_19de5c:
    // 0x19de5c: 0x8c440080  lw          $a0, 0x80($v0)
    ctx->pc = 0x19de5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
label_19de60:
    // 0x19de60: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x19de60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_19de64:
    // 0x19de64: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_19de68:
    if (ctx->pc == 0x19DE68u) {
        ctx->pc = 0x19DE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE64u;
        // 0x19de68: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DE6Cu;
        goto label_19de6c;
    }
    ctx->pc = 0x19DE64u;
    {
        const bool branch_taken_0x19de64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE64u;
        // 0x19de68: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19de64) {
            ctx->pc = 0x19DEA4u;
            goto label_19dea4;
        }
    }
    ctx->pc = 0x19DE6Cu;
label_19de6c:
    // 0x19de6c: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x19de6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_19de70:
    // 0x19de70: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19de70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19de74:
    // 0x19de74: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19de74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19de78:
    // 0x19de78: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19de78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_19de7c:
    // 0x19de7c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19de7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19de80:
    // 0x19de80: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19de80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19de84:
    // 0x19de84: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19de84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19de88:
    // 0x19de88: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
label_19de8c:
    if (ctx->pc == 0x19DE8Cu) {
        ctx->pc = 0x19DE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE88u;
        // 0x19de8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DE90u;
        goto label_19de90;
    }
    ctx->pc = 0x19DE88u;
    {
        const bool branch_taken_0x19de88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x19DE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE88u;
        // 0x19de8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19de88) {
            ctx->pc = 0x19DE98u;
            goto label_19de98;
        }
    }
    ctx->pc = 0x19DE90u;
label_19de90:
    // 0x19de90: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x19de90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19de94:
    // 0x19de94: 0x0  nop
    ctx->pc = 0x19de94u;
    // NOP
label_19de98:
    // 0x19de98: 0x10000002  b           . + 4 + (0x2 << 2)
label_19de9c:
    if (ctx->pc == 0x19DE9Cu) {
        ctx->pc = 0x19DE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE98u;
        // 0x19de9c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DEA0u;
        goto label_19dea0;
    }
    ctx->pc = 0x19DE98u;
    {
        const bool branch_taken_0x19de98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE98u;
        // 0x19de9c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19de98) {
            ctx->pc = 0x19DEA4u;
            goto label_19dea4;
        }
    }
    ctx->pc = 0x19DEA0u;
label_19dea0:
    // 0x19dea0: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x19dea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19dea4:
    // 0x19dea4: 0x12000098  beqz        $s0, . + 4 + (0x98 << 2)
label_19dea8:
    if (ctx->pc == 0x19DEA8u) {
        ctx->pc = 0x19DEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DEA4u;
        // 0x19dea8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DEACu;
        goto label_19deac;
    }
    ctx->pc = 0x19DEA4u;
    {
        const bool branch_taken_0x19dea4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DEA4u;
        // 0x19dea8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dea4) {
            ctx->pc = 0x19E108u;
            goto label_19e108;
        }
    }
    ctx->pc = 0x19DEACu;
label_19deac:
    // 0x19deac: 0x82820022  lb          $v0, 0x22($s4)
    ctx->pc = 0x19deacu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 34)));
label_19deb0:
    // 0x19deb0: 0x10400095  beqz        $v0, . + 4 + (0x95 << 2)
label_19deb4:
    if (ctx->pc == 0x19DEB4u) {
        ctx->pc = 0x19DEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DEB0u;
        // 0x19deb4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DEB8u;
        goto label_19deb8;
    }
    ctx->pc = 0x19DEB0u;
    {
        const bool branch_taken_0x19deb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DEB0u;
        // 0x19deb4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19deb0) {
            ctx->pc = 0x19E108u;
            goto label_19e108;
        }
    }
    ctx->pc = 0x19DEB8u;
label_19deb8:
    // 0x19deb8: 0x8282003a  lb          $v0, 0x3A($s4)
    ctx->pc = 0x19deb8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 58)));
label_19debc:
    // 0x19debc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_19dec0:
    if (ctx->pc == 0x19DEC0u) {
        ctx->pc = 0x19DEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DEBCu;
        // 0x19dec0: 0x8e110000  lw          $s1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DEC4u;
        goto label_19dec4;
    }
    ctx->pc = 0x19DEBCu;
    {
        const bool branch_taken_0x19debc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DEBCu;
        // 0x19dec0: 0x8e110000  lw          $s1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19debc) {
            ctx->pc = 0x19DF14u;
            goto label_19df14;
        }
    }
    ctx->pc = 0x19DEC4u;
label_19dec4:
    // 0x19dec4: 0x8e300104  lw          $s0, 0x104($s1)
    ctx->pc = 0x19dec4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
label_19dec8:
    // 0x19dec8: 0x2684003a  addiu       $a0, $s4, 0x3A
    ctx->pc = 0x19dec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 58));
label_19decc:
    // 0x19decc: 0xc05d5e0  jal         func_175780
label_19ded0:
    if (ctx->pc == 0x19DED0u) {
        ctx->pc = 0x19DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DECCu;
        // 0x19ded0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DED4u;
        goto label_19ded4;
    }
    ctx->pc = 0x19DECCu;
    SET_GPR_U32(ctx, 31, 0x19DED4u);
    ctx->pc = 0x19DED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DECCu;
    // 0x19ded0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x19DECCu, 0x19DED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DED4u;
label_19ded4:
    // 0x19ded4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19ded4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19ded8:
    // 0x19ded8: 0xc04e0d8  jal         func_138360
label_19dedc:
    if (ctx->pc == 0x19DEDCu) {
        ctx->pc = 0x19DEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DED8u;
        // 0x19dedc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DEE0u;
        goto label_19dee0;
    }
    ctx->pc = 0x19DED8u;
    SET_GPR_U32(ctx, 31, 0x19DEE0u);
    ctx->pc = 0x19DEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DED8u;
    // 0x19dedc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x19DED8u, 0x19DEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DEE0u;
label_19dee0:
    // 0x19dee0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x19dee0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19dee4:
    // 0x19dee4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19dee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19dee8:
    // 0x19dee8: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x19dee8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_19deec:
    // 0x19deec: 0xde020040  ld          $v0, 0x40($s0)
    ctx->pc = 0x19deecu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_19def0:
    // 0x19def0: 0x50450005  beql        $v0, $a1, . + 4 + (0x5 << 2)
label_19def4:
    if (ctx->pc == 0x19DEF4u) {
        ctx->pc = 0x19DEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DEF0u;
        // 0x19def4: 0x8e02008c  lw          $v0, 0x8C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DEF8u;
        goto label_19def8;
    }
    ctx->pc = 0x19DEF0u;
    {
        const bool branch_taken_0x19def0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x19def0) {
            ctx->pc = 0x19DEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19DEF0u;
            // 0x19def4: 0x8e02008c  lw          $v0, 0x8C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19DF08u;
            goto label_19df08;
        }
    }
    ctx->pc = 0x19DEF8u;
label_19def8:
    // 0x19def8: 0xc04da64  jal         func_136990
label_19defc:
    if (ctx->pc == 0x19DEFCu) {
        ctx->pc = 0x19DEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DEF8u;
        // 0x19defc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DF00u;
        goto label_19df00;
    }
    ctx->pc = 0x19DEF8u;
    SET_GPR_U32(ctx, 31, 0x19DF00u);
    ctx->pc = 0x19DEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DEF8u;
    // 0x19defc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x19DEF8u, 0x19DF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DF00u;
label_19df00:
    // 0x19df00: 0x8e02008c  lw          $v0, 0x8C($s0)
    ctx->pc = 0x19df00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_19df04:
    // 0x19df04: 0x0  nop
    ctx->pc = 0x19df04u;
    // NOP
label_19df08:
    // 0x19df08: 0x131980  sll         $v1, $s3, 6
    ctx->pc = 0x19df08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
label_19df0c:
    // 0x19df0c: 0x1000000e  b           . + 4 + (0xE << 2)
label_19df10:
    if (ctx->pc == 0x19DF10u) {
        ctx->pc = 0x19DF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF0Cu;
        // 0x19df10: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DF14u;
        goto label_19df14;
    }
    ctx->pc = 0x19DF0Cu;
    {
        const bool branch_taken_0x19df0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF0Cu;
        // 0x19df10: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19df0c) {
            ctx->pc = 0x19DF48u;
            goto label_19df48;
        }
    }
    ctx->pc = 0x19DF14u;
label_19df14:
    // 0x19df14: 0x86230060  lh          $v1, 0x60($s1)
    ctx->pc = 0x19df14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 96)));
label_19df18:
    // 0x19df18: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19df18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19df1c:
    // 0x19df1c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_19df20:
    if (ctx->pc == 0x19DF20u) {
        ctx->pc = 0x19DF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF1Cu;
        // 0x19df20: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DF24u;
        goto label_19df24;
    }
    ctx->pc = 0x19DF1Cu;
    {
        const bool branch_taken_0x19df1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19DF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF1Cu;
        // 0x19df20: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19df1c) {
            ctx->pc = 0x19DF2Cu;
            goto label_19df2c;
        }
    }
    ctx->pc = 0x19DF24u;
label_19df24:
    // 0x19df24: 0x10000008  b           . + 4 + (0x8 << 2)
label_19df28:
    if (ctx->pc == 0x19DF28u) {
        ctx->pc = 0x19DF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF24u;
        // 0x19df28: 0x26220020  addiu       $v0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DF2Cu;
        goto label_19df2c;
    }
    ctx->pc = 0x19DF24u;
    {
        const bool branch_taken_0x19df24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF24u;
        // 0x19df28: 0x26220020  addiu       $v0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19df24) {
            ctx->pc = 0x19DF48u;
            goto label_19df48;
        }
    }
    ctx->pc = 0x19DF2Cu;
label_19df2c:
    // 0x19df2c: 0xde230068  ld          $v1, 0x68($s1)
    ctx->pc = 0x19df2cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 104)));
label_19df30:
    // 0x19df30: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x19df30u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_19df34:
    // 0x19df34: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_19df38:
    if (ctx->pc == 0x19DF38u) {
        ctx->pc = 0x19DF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF34u;
        // 0x19df38: 0x26220070  addiu       $v0, $s1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DF3Cu;
        goto label_19df3c;
    }
    ctx->pc = 0x19DF34u;
    {
        const bool branch_taken_0x19df34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x19DF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF34u;
        // 0x19df38: 0x26220070  addiu       $v0, $s1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19df34) {
            ctx->pc = 0x19DF48u;
            goto label_19df48;
        }
    }
    ctx->pc = 0x19DF3Cu;
label_19df3c:
    // 0x19df3c: 0xc04c0f4  jal         func_1303D0
label_19df40:
    if (ctx->pc == 0x19DF40u) {
        ctx->pc = 0x19DF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF3Cu;
        // 0x19df40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DF44u;
        goto label_19df44;
    }
    ctx->pc = 0x19DF3Cu;
    SET_GPR_U32(ctx, 31, 0x19DF44u);
    ctx->pc = 0x19DF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DF3Cu;
    // 0x19df40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x19DF3Cu, 0x19DF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DF44u;
label_19df44:
    // 0x19df44: 0x26220070  addiu       $v0, $s1, 0x70
    ctx->pc = 0x19df44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
label_19df48:
    // 0x19df48: 0x78470030  lq          $a3, 0x30($v0)
    ctx->pc = 0x19df48u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_19df4c:
    // 0x19df4c: 0x3c03ff94  lui         $v1, 0xFF94
    ctx->pc = 0x19df4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65428 << 16));
label_19df50:
    // 0x19df50: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x19df50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
label_19df54:
    // 0x19df54: 0x3463e00c  ori         $v1, $v1, 0xE00C
    ctx->pc = 0x19df54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57356);
label_19df58:
    // 0x19df58: 0x3c040d33  lui         $a0, 0xD33
    ctx->pc = 0x19df58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3379 << 16));
label_19df5c:
    // 0x19df5c: 0x24c2f170  addiu       $v0, $a2, -0xE90
    ctx->pc = 0x19df5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963568));
label_19df60:
    // 0x19df60: 0xacc3f170  sw          $v1, -0xE90($a2)
    ctx->pc = 0x19df60u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294963568), GPR_U32(ctx, 3));
label_19df64:
    // 0x19df64: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x19df64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_19df68:
    // 0x19df68: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x19df68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19df6c:
    // 0x19df6c: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x19df6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_19df70:
    // 0x19df70: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x19df70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 5));
label_19df74:
    // 0x19df74: 0xac510014  sw          $s1, 0x14($v0)
    ctx->pc = 0x19df74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 17));
label_19df78:
    // 0x19df78: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x19df78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
label_19df7c:
    // 0x19df7c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x19df7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_19df80:
    // 0x19df80: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x19df80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
label_19df84:
    // 0x19df84: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x19df84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
label_19df88:
    // 0x19df88: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x19df88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
label_19df8c:
    // 0x19df8c: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x19df8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
label_19df90:
    // 0x19df90: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x19df90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
label_19df94:
    // 0x19df94: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x19df94u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_19df98:
    // 0x19df98: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x19df98u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19df9c:
    // 0x19df9c: 0xfba10030  sqc2        $vf1, 0x30($sp)
    ctx->pc = 0x19df9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
label_19dfa0:
    // 0x19dfa0: 0x4a820840  vaddx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x19dfa0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19dfa4:
    // 0x19dfa4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19dfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19dfa8:
    // 0x19dfa8: 0x70072ca9  por         $a1, $zero, $a3
    ctx->pc = 0x19dfa8u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 7)));
label_19dfac:
    // 0x19dfac: 0x8c44bcf8  lw          $a0, -0x4308($v0)
    ctx->pc = 0x19dfacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950136)));
label_19dfb0:
    // 0x19dfb0: 0x48a51000  qmtc2.ni    $a1, $vf2
    ctx->pc = 0x19dfb0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
label_19dfb4:
    // 0x19dfb4: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x19dfb4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19dfb8:
    // 0x19dfb8: 0xc047864  jal         func_11E190
label_19dfbc:
    if (ctx->pc == 0x19DFBCu) {
        ctx->pc = 0x19DFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFB8u;
        // 0x19dfbc: 0x48261000  qmfc2.ni    $a2, $vf2 (Delay Slot)
        SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DFC0u;
        goto label_19dfc0;
    }
    ctx->pc = 0x19DFB8u;
    SET_GPR_U32(ctx, 31, 0x19DFC0u);
    ctx->pc = 0x19DFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DFB8u;
    // 0x19dfbc: 0x48261000  qmfc2.ni    $a2, $vf2 (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E190u, 0x19DFB8u, 0x19DFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DFC0u;
label_19dfc0:
    // 0x19dfc0: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
label_19dfc4:
    if (ctx->pc == 0x19DFC4u) {
        ctx->pc = 0x19DFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFC0u;
        // 0x19dfc4: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DFC8u;
        goto label_19dfc8;
    }
    ctx->pc = 0x19DFC0u;
    {
        const bool branch_taken_0x19dfc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFC0u;
        // 0x19dfc4: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dfc0) {
            ctx->pc = 0x19E100u;
            goto label_19e100;
        }
    }
    ctx->pc = 0x19DFC8u;
label_19dfc8:
    // 0x19dfc8: 0x82830022  lb          $v1, 0x22($s4)
    ctx->pc = 0x19dfc8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 34)));
label_19dfcc:
    // 0x19dfcc: 0x24427790  addiu       $v0, $v0, 0x7790
    ctx->pc = 0x19dfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
label_19dfd0:
    // 0x19dfd0: 0x1060004b  beqz        $v1, . + 4 + (0x4B << 2)
label_19dfd4:
    if (ctx->pc == 0x19DFD4u) {
        ctx->pc = 0x19DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFD0u;
        // 0x19dfd4: 0x78500000  lq          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DFD8u;
        goto label_19dfd8;
    }
    ctx->pc = 0x19DFD0u;
    {
        const bool branch_taken_0x19dfd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFD0u;
        // 0x19dfd4: 0x78500000  lq          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dfd0) {
            ctx->pc = 0x19E100u;
            goto label_19e100;
        }
    }
    ctx->pc = 0x19DFD8u;
label_19dfd8:
    // 0x19dfd8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x19dfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_19dfdc:
    // 0x19dfdc: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x19dfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_19dfe0:
    // 0x19dfe0: 0x10620049  beq         $v1, $v0, . + 4 + (0x49 << 2)
label_19dfe4:
    if (ctx->pc == 0x19DFE4u) {
        ctx->pc = 0x19DFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFE0u;
        // 0x19dfe4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DFE8u;
        goto label_19dfe8;
    }
    ctx->pc = 0x19DFE0u;
    {
        const bool branch_taken_0x19dfe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x19DFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFE0u;
        // 0x19dfe4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dfe0) {
            ctx->pc = 0x19E108u;
            goto label_19e108;
        }
    }
    ctx->pc = 0x19DFE8u;
label_19dfe8:
    // 0x19dfe8: 0xc089990  jal         func_226640
label_19dfec:
    if (ctx->pc == 0x19DFECu) {
        ctx->pc = 0x19DFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DFE8u;
        // 0x19dfec: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19DFF0u;
        goto label_19dff0;
    }
    ctx->pc = 0x19DFE8u;
    SET_GPR_U32(ctx, 31, 0x19DFF0u);
    ctx->pc = 0x19DFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DFE8u;
    // 0x19dfec: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226640u, 0x19DFE8u, 0x19DFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DFF0u;
label_19dff0:
    // 0x19dff0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19dff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_19dff4:
    // 0x19dff4: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x19dff4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_19dff8:
    // 0x19dff8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19dff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19dffc:
    // 0x19dffc: 0xdba20030  lqc2        $vf2, 0x30($sp)
    ctx->pc = 0x19dffcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_19e000:
    // 0x19e000: 0x26850022  addiu       $a1, $s4, 0x22
    ctx->pc = 0x19e000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 34));
label_19e004:
    // 0x19e004: 0x4a811080  vaddx.y     $vf2, $vf2, $vf1x
    ctx->pc = 0x19e004u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19e008:
    // 0x19e008: 0x701034a9  por         $a2, $zero, $s0
    ctx->pc = 0x19e008u;
    SET_GPR_VEC(ctx, 6, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
label_19e00c:
    // 0x19e00c: 0x48271000  qmfc2.ni    $a3, $vf2
    ctx->pc = 0x19e00cu;
    SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[2]));
label_19e010:
    // 0x19e010: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x19e010u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19e014:
    // 0x19e014: 0xc089de2  jal         func_227788
label_19e018:
    if (ctx->pc == 0x19E018u) {
        ctx->pc = 0x19E018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E014u;
        // 0x19e018: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E01Cu;
        goto label_19e01c;
    }
    ctx->pc = 0x19E014u;
    SET_GPR_U32(ctx, 31, 0x19E01Cu);
    ctx->pc = 0x19E018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E014u;
    // 0x19e018: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227788u, 0x19E014u, 0x19E01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E01Cu;
label_19e01c:
    // 0x19e01c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19e01cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19e020:
    // 0x19e020: 0x3c03001a  lui         $v1, 0x1A
    ctx->pc = 0x19e020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26 << 16));
label_19e024:
    // 0x19e024: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x19e024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_19e028:
    // 0x19e028: 0x2463db48  addiu       $v1, $v1, -0x24B8
    ctx->pc = 0x19e028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957896));
label_19e02c:
    // 0x19e02c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19e02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_19e030:
    // 0x19e030: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x19e030u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
label_19e034:
    // 0x19e034: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x19e034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_19e038:
    // 0x19e038: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19e038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19e03c:
    // 0x19e03c: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x19e03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
label_19e040:
    // 0x19e040: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19e040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19e044:
    // 0x19e044: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x19e044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_19e048:
    // 0x19e048: 0xa7a0000a  sh          $zero, 0xA($sp)
    ctx->pc = 0x19e048u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 0));
label_19e04c:
    // 0x19e04c: 0xa7a00022  sh          $zero, 0x22($sp)
    ctx->pc = 0x19e04cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 0));
label_19e050:
    // 0x19e050: 0xa7a00020  sh          $zero, 0x20($sp)
    ctx->pc = 0x19e050u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 0));
label_19e054:
    // 0x19e054: 0x0  nop
    ctx->pc = 0x19e054u;
    // NOP
label_19e058:
    // 0x19e058: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x19e058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_19e05c:
    // 0x19e05c: 0x24a3000c  addiu       $v1, $a1, 0xC
    ctx->pc = 0x19e05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
label_19e060:
    // 0x19e060: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19e060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_19e064:
    // 0x19e064: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x19e064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_19e068:
    // 0x19e068: 0x2cc20004  sltiu       $v0, $a2, 0x4
    ctx->pc = 0x19e068u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_19e06c:
    // 0x19e06c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_19e070:
    if (ctx->pc == 0x19E070u) {
        ctx->pc = 0x19E070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E06Cu;
        // 0x19e070: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E074u;
        goto label_19e074;
    }
    ctx->pc = 0x19E06Cu;
    {
        const bool branch_taken_0x19e06c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E06Cu;
        // 0x19e070: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e06c) {
            ctx->pc = 0x19E058u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_19e058;
        }
    }
    ctx->pc = 0x19E074u;
label_19e074:
    // 0x19e074: 0xaca0002c  sw          $zero, 0x2C($a1)
    ctx->pc = 0x19e074u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 0));
label_19e078:
    // 0x19e078: 0xaca00024  sw          $zero, 0x24($a1)
    ctx->pc = 0x19e078u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 0));
label_19e07c:
    // 0x19e07c: 0xaca00028  sw          $zero, 0x28($a1)
    ctx->pc = 0x19e07cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 0));
label_19e080:
    // 0x19e080: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x19e080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_19e084:
    // 0x19e084: 0x2451e848  addiu       $s1, $v0, -0x17B8
    ctx->pc = 0x19e084u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_19e088:
    // 0x19e088: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19e088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19e08c:
    // 0x19e08c: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x19e08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_19e090:
    // 0x19e090: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19e090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19e094:
    // 0x19e094: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x19e094u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_19e098:
    // 0x19e098: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x19e098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_19e09c:
    // 0x19e09c: 0x40f809  jalr        $v0
label_19e0a0:
    if (ctx->pc == 0x19E0A0u) {
        ctx->pc = 0x19E0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E09Cu;
        // 0x19e0a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E0A4u;
        goto label_19e0a4;
    }
    ctx->pc = 0x19E09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19E0A4u);
        ctx->pc = 0x19E0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E09Cu;
        // 0x19e0a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E09Cu, 0x19E0A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19E0A4u;
label_19e0a4:
    // 0x19e0a4: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x19e0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_19e0a8:
    // 0x19e0a8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_19e0ac:
    if (ctx->pc == 0x19E0ACu) {
        ctx->pc = 0x19E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E0A8u;
        // 0x19e0ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E0B0u;
        goto label_19e0b0;
    }
    ctx->pc = 0x19E0A8u;
    {
        const bool branch_taken_0x19e0a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E0A8u;
        // 0x19e0ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e0a8) {
            ctx->pc = 0x19E0B8u;
            goto label_19e0b8;
        }
    }
    ctx->pc = 0x19E0B0u;
label_19e0b0:
    // 0x19e0b0: 0xc04f5b0  jal         func_13D6C0
label_19e0b4:
    if (ctx->pc == 0x19E0B4u) {
        ctx->pc = 0x19E0B8u;
        goto label_19e0b8;
    }
    ctx->pc = 0x19E0B0u;
    SET_GPR_U32(ctx, 31, 0x19E0B8u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x19E0B0u, 0x19E0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E0B8u;
label_19e0b8:
    // 0x19e0b8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x19e0b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_19e0bc:
    // 0x19e0bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19e0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_19e0c0:
    // 0x19e0c0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x19e0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_19e0c4:
    // 0x19e0c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19e0c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19e0c8:
    // 0x19e0c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19e0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19e0cc:
    // 0x19e0cc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x19e0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19e0d0:
    // 0x19e0d0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x19e0d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_19e0d4:
    // 0x19e0d4: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x19e0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_19e0d8:
    // 0x19e0d8: 0x40f809  jalr        $v0
label_19e0dc:
    if (ctx->pc == 0x19E0DCu) {
        ctx->pc = 0x19E0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E0D8u;
        // 0x19e0dc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E0E0u;
        goto label_19e0e0;
    }
    ctx->pc = 0x19E0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19E0E0u);
        ctx->pc = 0x19E0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E0D8u;
        // 0x19e0dc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E0D8u, 0x19E0E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19E0E0u;
label_19e0e0:
    // 0x19e0e0: 0x8ea20060  lw          $v0, 0x60($s5)
    ctx->pc = 0x19e0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
label_19e0e4:
    // 0x19e0e4: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x19e0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
label_19e0e8:
    // 0x19e0e8: 0x8ea20064  lw          $v0, 0x64($s5)
    ctx->pc = 0x19e0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 100)));
label_19e0ec:
    // 0x19e0ec: 0xae020064  sw          $v0, 0x64($s0)
    ctx->pc = 0x19e0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 2));
label_19e0f0:
    // 0x19e0f0: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x19e0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
label_19e0f4:
    // 0x19e0f4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x19e0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_19e0f8:
    // 0x19e0f8: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x19e0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
label_19e0fc:
    // 0x19e0fc: 0x0  nop
    ctx->pc = 0x19e0fcu;
    // NOP
label_19e100:
    // 0x19e100: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19e100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19e104:
    // 0x19e104: 0x0  nop
    ctx->pc = 0x19e104u;
    // NOP
label_19e108:
    // 0x19e108: 0xa6a2002a  sh          $v0, 0x2A($s5)
    ctx->pc = 0x19e108u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 42), (uint16_t)GPR_U32(ctx, 2));
label_19e10c:
    // 0x19e10c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x19e10cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_19e110:
    // 0x19e110: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x19e110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_19e114:
    // 0x19e114: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x19e114u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_19e118:
    // 0x19e118: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x19e118u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_19e11c:
    // 0x19e11c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x19e11cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_19e120:
    // 0x19e120: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x19e120u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_19e124:
    // 0x19e124: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19e124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19e128:
    // 0x19e128: 0x3e00008  jr          $ra
label_19e12c:
    if (ctx->pc == 0x19E12Cu) {
        ctx->pc = 0x19E12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E128u;
        // 0x19e12c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E130u;
        goto label_fallthrough_0x19e128;
    }
    ctx->pc = 0x19E128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E128u;
        // 0x19e12c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19e128:
    ctx->pc = 0x19E130u;
}
