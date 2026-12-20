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

// Function: func_001CDFE0
// Address: 0x1cdfe0 - 0x1ce3a8
void func_001CDFE0_0x1cdfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001CDFE0_0x1cdfe0");
#endif

    switch (ctx->pc) {
        case 0x1cdfe0u: goto label_1cdfe0;
        case 0x1cdfe4u: goto label_1cdfe4;
        case 0x1cdfe8u: goto label_1cdfe8;
        case 0x1cdfecu: goto label_1cdfec;
        case 0x1cdff0u: goto label_1cdff0;
        case 0x1cdff4u: goto label_1cdff4;
        case 0x1cdff8u: goto label_1cdff8;
        case 0x1cdffcu: goto label_1cdffc;
        case 0x1ce000u: goto label_1ce000;
        case 0x1ce004u: goto label_1ce004;
        case 0x1ce008u: goto label_1ce008;
        case 0x1ce00cu: goto label_1ce00c;
        case 0x1ce010u: goto label_1ce010;
        case 0x1ce014u: goto label_1ce014;
        case 0x1ce018u: goto label_1ce018;
        case 0x1ce01cu: goto label_1ce01c;
        case 0x1ce020u: goto label_1ce020;
        case 0x1ce024u: goto label_1ce024;
        case 0x1ce028u: goto label_1ce028;
        case 0x1ce02cu: goto label_1ce02c;
        case 0x1ce030u: goto label_1ce030;
        case 0x1ce034u: goto label_1ce034;
        case 0x1ce038u: goto label_1ce038;
        case 0x1ce03cu: goto label_1ce03c;
        case 0x1ce040u: goto label_1ce040;
        case 0x1ce044u: goto label_1ce044;
        case 0x1ce048u: goto label_1ce048;
        case 0x1ce04cu: goto label_1ce04c;
        case 0x1ce050u: goto label_1ce050;
        case 0x1ce054u: goto label_1ce054;
        case 0x1ce058u: goto label_1ce058;
        case 0x1ce05cu: goto label_1ce05c;
        case 0x1ce060u: goto label_1ce060;
        case 0x1ce064u: goto label_1ce064;
        case 0x1ce068u: goto label_1ce068;
        case 0x1ce06cu: goto label_1ce06c;
        case 0x1ce070u: goto label_1ce070;
        case 0x1ce074u: goto label_1ce074;
        case 0x1ce078u: goto label_1ce078;
        case 0x1ce07cu: goto label_1ce07c;
        case 0x1ce080u: goto label_1ce080;
        case 0x1ce084u: goto label_1ce084;
        case 0x1ce088u: goto label_1ce088;
        case 0x1ce08cu: goto label_1ce08c;
        case 0x1ce090u: goto label_1ce090;
        case 0x1ce094u: goto label_1ce094;
        case 0x1ce098u: goto label_1ce098;
        case 0x1ce09cu: goto label_1ce09c;
        case 0x1ce0a0u: goto label_1ce0a0;
        case 0x1ce0a4u: goto label_1ce0a4;
        case 0x1ce0a8u: goto label_1ce0a8;
        case 0x1ce0acu: goto label_1ce0ac;
        case 0x1ce0b0u: goto label_1ce0b0;
        case 0x1ce0b4u: goto label_1ce0b4;
        case 0x1ce0b8u: goto label_1ce0b8;
        case 0x1ce0bcu: goto label_1ce0bc;
        case 0x1ce0c0u: goto label_1ce0c0;
        case 0x1ce0c4u: goto label_1ce0c4;
        case 0x1ce0c8u: goto label_1ce0c8;
        case 0x1ce0ccu: goto label_1ce0cc;
        case 0x1ce0d0u: goto label_1ce0d0;
        case 0x1ce0d4u: goto label_1ce0d4;
        case 0x1ce0d8u: goto label_1ce0d8;
        case 0x1ce0dcu: goto label_1ce0dc;
        case 0x1ce0e0u: goto label_1ce0e0;
        case 0x1ce0e4u: goto label_1ce0e4;
        case 0x1ce0e8u: goto label_1ce0e8;
        case 0x1ce0ecu: goto label_1ce0ec;
        case 0x1ce0f0u: goto label_1ce0f0;
        case 0x1ce0f4u: goto label_1ce0f4;
        case 0x1ce0f8u: goto label_1ce0f8;
        case 0x1ce0fcu: goto label_1ce0fc;
        case 0x1ce100u: goto label_1ce100;
        case 0x1ce104u: goto label_1ce104;
        case 0x1ce108u: goto label_1ce108;
        case 0x1ce10cu: goto label_1ce10c;
        case 0x1ce110u: goto label_1ce110;
        case 0x1ce114u: goto label_1ce114;
        case 0x1ce118u: goto label_1ce118;
        case 0x1ce11cu: goto label_1ce11c;
        case 0x1ce120u: goto label_1ce120;
        case 0x1ce124u: goto label_1ce124;
        case 0x1ce128u: goto label_1ce128;
        case 0x1ce12cu: goto label_1ce12c;
        case 0x1ce130u: goto label_1ce130;
        case 0x1ce134u: goto label_1ce134;
        case 0x1ce138u: goto label_1ce138;
        case 0x1ce13cu: goto label_1ce13c;
        case 0x1ce140u: goto label_1ce140;
        case 0x1ce144u: goto label_1ce144;
        case 0x1ce148u: goto label_1ce148;
        case 0x1ce14cu: goto label_1ce14c;
        case 0x1ce150u: goto label_1ce150;
        case 0x1ce154u: goto label_1ce154;
        case 0x1ce158u: goto label_1ce158;
        case 0x1ce15cu: goto label_1ce15c;
        case 0x1ce160u: goto label_1ce160;
        case 0x1ce164u: goto label_1ce164;
        case 0x1ce168u: goto label_1ce168;
        case 0x1ce16cu: goto label_1ce16c;
        case 0x1ce170u: goto label_1ce170;
        case 0x1ce174u: goto label_1ce174;
        case 0x1ce178u: goto label_1ce178;
        case 0x1ce17cu: goto label_1ce17c;
        case 0x1ce180u: goto label_1ce180;
        case 0x1ce184u: goto label_1ce184;
        case 0x1ce188u: goto label_1ce188;
        case 0x1ce18cu: goto label_1ce18c;
        case 0x1ce190u: goto label_1ce190;
        case 0x1ce194u: goto label_1ce194;
        case 0x1ce198u: goto label_1ce198;
        case 0x1ce19cu: goto label_1ce19c;
        case 0x1ce1a0u: goto label_1ce1a0;
        case 0x1ce1a4u: goto label_1ce1a4;
        case 0x1ce1a8u: goto label_1ce1a8;
        case 0x1ce1acu: goto label_1ce1ac;
        case 0x1ce1b0u: goto label_1ce1b0;
        case 0x1ce1b4u: goto label_1ce1b4;
        case 0x1ce1b8u: goto label_1ce1b8;
        case 0x1ce1bcu: goto label_1ce1bc;
        case 0x1ce1c0u: goto label_1ce1c0;
        case 0x1ce1c4u: goto label_1ce1c4;
        case 0x1ce1c8u: goto label_1ce1c8;
        case 0x1ce1ccu: goto label_1ce1cc;
        case 0x1ce1d0u: goto label_1ce1d0;
        case 0x1ce1d4u: goto label_1ce1d4;
        case 0x1ce1d8u: goto label_1ce1d8;
        case 0x1ce1dcu: goto label_1ce1dc;
        case 0x1ce1e0u: goto label_1ce1e0;
        case 0x1ce1e4u: goto label_1ce1e4;
        case 0x1ce1e8u: goto label_1ce1e8;
        case 0x1ce1ecu: goto label_1ce1ec;
        case 0x1ce1f0u: goto label_1ce1f0;
        case 0x1ce1f4u: goto label_1ce1f4;
        case 0x1ce1f8u: goto label_1ce1f8;
        case 0x1ce1fcu: goto label_1ce1fc;
        case 0x1ce200u: goto label_1ce200;
        case 0x1ce204u: goto label_1ce204;
        case 0x1ce208u: goto label_1ce208;
        case 0x1ce20cu: goto label_1ce20c;
        case 0x1ce210u: goto label_1ce210;
        case 0x1ce214u: goto label_1ce214;
        case 0x1ce218u: goto label_1ce218;
        case 0x1ce21cu: goto label_1ce21c;
        case 0x1ce220u: goto label_1ce220;
        case 0x1ce224u: goto label_1ce224;
        case 0x1ce228u: goto label_1ce228;
        case 0x1ce22cu: goto label_1ce22c;
        case 0x1ce230u: goto label_1ce230;
        case 0x1ce234u: goto label_1ce234;
        case 0x1ce238u: goto label_1ce238;
        case 0x1ce23cu: goto label_1ce23c;
        case 0x1ce240u: goto label_1ce240;
        case 0x1ce244u: goto label_1ce244;
        case 0x1ce248u: goto label_1ce248;
        case 0x1ce24cu: goto label_1ce24c;
        case 0x1ce250u: goto label_1ce250;
        case 0x1ce254u: goto label_1ce254;
        case 0x1ce258u: goto label_1ce258;
        case 0x1ce25cu: goto label_1ce25c;
        case 0x1ce260u: goto label_1ce260;
        case 0x1ce264u: goto label_1ce264;
        case 0x1ce268u: goto label_1ce268;
        case 0x1ce26cu: goto label_1ce26c;
        case 0x1ce270u: goto label_1ce270;
        case 0x1ce274u: goto label_1ce274;
        case 0x1ce278u: goto label_1ce278;
        case 0x1ce27cu: goto label_1ce27c;
        case 0x1ce280u: goto label_1ce280;
        case 0x1ce284u: goto label_1ce284;
        case 0x1ce288u: goto label_1ce288;
        case 0x1ce28cu: goto label_1ce28c;
        case 0x1ce290u: goto label_1ce290;
        case 0x1ce294u: goto label_1ce294;
        case 0x1ce298u: goto label_1ce298;
        case 0x1ce29cu: goto label_1ce29c;
        case 0x1ce2a0u: goto label_1ce2a0;
        case 0x1ce2a4u: goto label_1ce2a4;
        case 0x1ce2a8u: goto label_1ce2a8;
        case 0x1ce2acu: goto label_1ce2ac;
        case 0x1ce2b0u: goto label_1ce2b0;
        case 0x1ce2b4u: goto label_1ce2b4;
        case 0x1ce2b8u: goto label_1ce2b8;
        case 0x1ce2bcu: goto label_1ce2bc;
        case 0x1ce2c0u: goto label_1ce2c0;
        case 0x1ce2c4u: goto label_1ce2c4;
        case 0x1ce2c8u: goto label_1ce2c8;
        case 0x1ce2ccu: goto label_1ce2cc;
        case 0x1ce2d0u: goto label_1ce2d0;
        case 0x1ce2d4u: goto label_1ce2d4;
        case 0x1ce2d8u: goto label_1ce2d8;
        case 0x1ce2dcu: goto label_1ce2dc;
        case 0x1ce2e0u: goto label_1ce2e0;
        case 0x1ce2e4u: goto label_1ce2e4;
        case 0x1ce2e8u: goto label_1ce2e8;
        case 0x1ce2ecu: goto label_1ce2ec;
        case 0x1ce2f0u: goto label_1ce2f0;
        case 0x1ce2f4u: goto label_1ce2f4;
        case 0x1ce2f8u: goto label_1ce2f8;
        case 0x1ce2fcu: goto label_1ce2fc;
        case 0x1ce300u: goto label_1ce300;
        case 0x1ce304u: goto label_1ce304;
        case 0x1ce308u: goto label_1ce308;
        case 0x1ce30cu: goto label_1ce30c;
        case 0x1ce310u: goto label_1ce310;
        case 0x1ce314u: goto label_1ce314;
        case 0x1ce318u: goto label_1ce318;
        case 0x1ce31cu: goto label_1ce31c;
        case 0x1ce320u: goto label_1ce320;
        case 0x1ce324u: goto label_1ce324;
        case 0x1ce328u: goto label_1ce328;
        case 0x1ce32cu: goto label_1ce32c;
        case 0x1ce330u: goto label_1ce330;
        case 0x1ce334u: goto label_1ce334;
        case 0x1ce338u: goto label_1ce338;
        case 0x1ce33cu: goto label_1ce33c;
        case 0x1ce340u: goto label_1ce340;
        case 0x1ce344u: goto label_1ce344;
        case 0x1ce348u: goto label_1ce348;
        case 0x1ce34cu: goto label_1ce34c;
        case 0x1ce350u: goto label_1ce350;
        case 0x1ce354u: goto label_1ce354;
        case 0x1ce358u: goto label_1ce358;
        case 0x1ce35cu: goto label_1ce35c;
        case 0x1ce360u: goto label_1ce360;
        case 0x1ce364u: goto label_1ce364;
        case 0x1ce368u: goto label_1ce368;
        case 0x1ce36cu: goto label_1ce36c;
        case 0x1ce370u: goto label_1ce370;
        case 0x1ce374u: goto label_1ce374;
        case 0x1ce378u: goto label_1ce378;
        case 0x1ce37cu: goto label_1ce37c;
        case 0x1ce380u: goto label_1ce380;
        case 0x1ce384u: goto label_1ce384;
        case 0x1ce388u: goto label_1ce388;
        case 0x1ce38cu: goto label_1ce38c;
        case 0x1ce390u: goto label_1ce390;
        case 0x1ce394u: goto label_1ce394;
        case 0x1ce398u: goto label_1ce398;
        case 0x1ce39cu: goto label_1ce39c;
        case 0x1ce3a0u: goto label_1ce3a0;
        case 0x1ce3a4u: goto label_1ce3a4;
        default: break;
    }

    ctx->pc = 0x1cdfe0u;

label_1cdfe0:
    // 0x1cdfe0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1cdfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_1cdfe4:
    // 0x1cdfe4: 0x84400  sll         $t0, $t0, 16
    ctx->pc = 0x1cdfe4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
label_1cdfe8:
    // 0x1cdfe8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1cdfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_1cdfec:
    // 0x1cdfec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1cdfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cdff0:
    // 0x1cdff0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1cdff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_1cdff4:
    // 0x1cdff4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1cdff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1cdff8:
    // 0x1cdff8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1cdff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_1cdffc:
    // 0x1cdffc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1cdffcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ce000:
    // 0x1ce000: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x1ce000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_1ce004:
    // 0x1ce004: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ce004u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ce008:
    // 0x1ce008: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x1ce008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_1ce00c:
    // 0x1ce00c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1ce00cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1ce010:
    // 0x1ce010: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1ce010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_1ce014:
    // 0x1ce014: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1ce014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_1ce018:
    // 0x1ce018: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ce018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1ce01c:
    // 0x1ce01c: 0xe7b600a0  swc1        $f22, 0xA0($sp)
    ctx->pc = 0x1ce01cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_1ce020:
    // 0x1ce020: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x1ce020u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
label_1ce024:
    // 0x1ce024: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x1ce024u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
label_1ce028:
    // 0x1ce028: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ce028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_1ce02c:
    // 0x1ce02c: 0x8e740018  lw          $s4, 0x18($s3)
    ctx->pc = 0x1ce02cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_1ce030:
    // 0x1ce030: 0x86830060  lh          $v1, 0x60($s4)
    ctx->pc = 0x1ce030u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 96)));
label_1ce034:
    // 0x1ce034: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_1ce038:
    if (ctx->pc == 0x1CE038u) {
        ctx->pc = 0x1CE038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE034u;
        // 0x1ce038: 0x8bc03  sra         $s7, $t0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE03Cu;
        goto label_1ce03c;
    }
    ctx->pc = 0x1CE034u;
    {
        const bool branch_taken_0x1ce034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CE038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE034u;
        // 0x1ce038: 0x8bc03  sra         $s7, $t0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce034) {
            ctx->pc = 0x1CE044u;
            goto label_1ce044;
        }
    }
    ctx->pc = 0x1CE03Cu;
label_1ce03c:
    // 0x1ce03c: 0x10000009  b           . + 4 + (0x9 << 2)
label_1ce040:
    if (ctx->pc == 0x1CE040u) {
        ctx->pc = 0x1CE040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE03Cu;
        // 0x1ce040: 0x26850020  addiu       $a1, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE044u;
        goto label_1ce044;
    }
    ctx->pc = 0x1CE03Cu;
    {
        const bool branch_taken_0x1ce03c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE03Cu;
        // 0x1ce040: 0x26850020  addiu       $a1, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce03c) {
            ctx->pc = 0x1CE064u;
            goto label_1ce064;
        }
    }
    ctx->pc = 0x1CE044u;
label_1ce044:
    // 0x1ce044: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ce044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ce048:
    // 0x1ce048: 0xde830068  ld          $v1, 0x68($s4)
    ctx->pc = 0x1ce048u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 20), 104)));
label_1ce04c:
    // 0x1ce04c: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x1ce04cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_1ce050:
    // 0x1ce050: 0x50650004  beql        $v1, $a1, . + 4 + (0x4 << 2)
label_1ce054:
    if (ctx->pc == 0x1CE054u) {
        ctx->pc = 0x1CE054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE050u;
        // 0x1ce054: 0x26850070  addiu       $a1, $s4, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE058u;
        goto label_1ce058;
    }
    ctx->pc = 0x1CE050u;
    {
        const bool branch_taken_0x1ce050 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1ce050) {
            ctx->pc = 0x1CE054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CE050u;
            // 0x1ce054: 0x26850070  addiu       $a1, $s4, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CE064u;
            goto label_1ce064;
        }
    }
    ctx->pc = 0x1CE058u;
label_1ce058:
    // 0x1ce058: 0xc04c0f4  jal         func_1303D0
label_1ce05c:
    if (ctx->pc == 0x1CE05Cu) {
        ctx->pc = 0x1CE05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE058u;
        // 0x1ce05c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE060u;
        goto label_1ce060;
    }
    ctx->pc = 0x1CE058u;
    SET_GPR_U32(ctx, 31, 0x1CE060u);
    ctx->pc = 0x1CE05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE058u;
    // 0x1ce05c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x1CE058u, 0x1CE060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE060u;
label_1ce060:
    // 0x1ce060: 0x26850070  addiu       $a1, $s4, 0x70
    ctx->pc = 0x1ce060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 112));
label_1ce064:
    // 0x1ce064: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ce064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ce068:
    // 0x1ce068: 0x78b50030  lq          $s5, 0x30($a1)
    ctx->pc = 0x1ce068u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 5), 48)));
label_1ce06c:
    // 0x1ce06c: 0x8c44c874  lw          $a0, -0x378C($v0)
    ctx->pc = 0x1ce06cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953076)));
label_1ce070:
    // 0x1ce070: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ce070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ce074:
    // 0x1ce074: 0xc060af6  jal         func_182BD8
label_1ce078:
    if (ctx->pc == 0x1CE078u) {
        ctx->pc = 0x1CE078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE074u;
        // 0x1ce078: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE07Cu;
        goto label_1ce07c;
    }
    ctx->pc = 0x1CE074u;
    SET_GPR_U32(ctx, 31, 0x1CE07Cu);
    ctx->pc = 0x1CE078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE074u;
    // 0x1ce078: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x1CE074u, 0x1CE07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE07Cu;
label_1ce07c:
    // 0x1ce07c: 0xc440006c  lwc1        $f0, 0x6C($v0)
    ctx->pc = 0x1ce07cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ce080:
    // 0x1ce080: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x1ce080u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
label_1ce084:
    // 0x1ce084: 0xe6400064  swc1        $f0, 0x64($s2)
    ctx->pc = 0x1ce084u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 100), bits); }
label_1ce088:
    // 0x1ce088: 0xc4400070  lwc1        $f0, 0x70($v0)
    ctx->pc = 0x1ce088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ce08c:
    // 0x1ce08c: 0xe6400068  swc1        $f0, 0x68($s2)
    ctx->pc = 0x1ce08cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 104), bits); }
label_1ce090:
    // 0x1ce090: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ce090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ce094:
    // 0x1ce094: 0xc090aa6  jal         func_242A98
label_1ce098:
    if (ctx->pc == 0x1CE098u) {
        ctx->pc = 0x1CE098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE094u;
        // 0x1ce098: 0x8c440018  lw          $a0, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE09Cu;
        goto label_1ce09c;
    }
    ctx->pc = 0x1CE094u;
    SET_GPR_U32(ctx, 31, 0x1CE09Cu);
    ctx->pc = 0x1CE098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE094u;
    // 0x1ce098: 0x8c440018  lw          $a0, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x1CE094u, 0x1CE09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE09Cu;
label_1ce09c:
    // 0x1ce09c: 0x84430080  lh          $v1, 0x80($v0)
    ctx->pc = 0x1ce09cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_1ce0a0:
    // 0x1ce0a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ce0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ce0a4:
    // 0x1ce0a4: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
label_1ce0a8:
    if (ctx->pc == 0x1CE0A8u) {
        ctx->pc = 0x1CE0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE0A4u;
        // 0x1ce0a8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE0ACu;
        goto label_1ce0ac;
    }
    ctx->pc = 0x1CE0A4u;
    {
        const bool branch_taken_0x1ce0a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CE0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE0A4u;
        // 0x1ce0a8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce0a4) {
            ctx->pc = 0x1CE11Cu;
            goto label_1ce11c;
        }
    }
    ctx->pc = 0x1CE0ACu;
label_1ce0ac:
    // 0x1ce0ac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1ce0b0:
    if (ctx->pc == 0x1CE0B0u) {
        ctx->pc = 0x1CE0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE0ACu;
        // 0x1ce0b0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE0B4u;
        goto label_1ce0b4;
    }
    ctx->pc = 0x1CE0ACu;
    {
        const bool branch_taken_0x1ce0ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE0ACu;
        // 0x1ce0b0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce0ac) {
            ctx->pc = 0x1CE0C8u;
            goto label_1ce0c8;
        }
    }
    ctx->pc = 0x1CE0B4u;
label_1ce0b4:
    // 0x1ce0b4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_1ce0b8:
    if (ctx->pc == 0x1CE0B8u) {
        ctx->pc = 0x1CE0BCu;
        goto label_1ce0bc;
    }
    ctx->pc = 0x1CE0B4u;
    {
        const bool branch_taken_0x1ce0b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce0b4) {
            ctx->pc = 0x1CE0D8u;
            goto label_1ce0d8;
        }
    }
    ctx->pc = 0x1CE0BCu;
label_1ce0bc:
    // 0x1ce0bc: 0x10000037  b           . + 4 + (0x37 << 2)
label_1ce0c0:
    if (ctx->pc == 0x1CE0C0u) {
        ctx->pc = 0x1CE0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE0BCu;
        // 0x1ce0c0: 0x8e430024  lw          $v1, 0x24($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE0C4u;
        goto label_1ce0c4;
    }
    ctx->pc = 0x1CE0BCu;
    {
        const bool branch_taken_0x1ce0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE0BCu;
        // 0x1ce0c0: 0x8e430024  lw          $v1, 0x24($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce0bc) {
            ctx->pc = 0x1CE19Cu;
            goto label_1ce19c;
        }
    }
    ctx->pc = 0x1CE0C4u;
label_1ce0c4:
    // 0x1ce0c4: 0x0  nop
    ctx->pc = 0x1ce0c4u;
    // NOP
label_1ce0c8:
    // 0x1ce0c8: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
label_1ce0cc:
    if (ctx->pc == 0x1CE0CCu) {
        ctx->pc = 0x1CE0D0u;
        goto label_1ce0d0;
    }
    ctx->pc = 0x1CE0C8u;
    {
        const bool branch_taken_0x1ce0c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ce0c8) {
            ctx->pc = 0x1CE15Cu;
            goto label_1ce15c;
        }
    }
    ctx->pc = 0x1CE0D0u;
label_1ce0d0:
    // 0x1ce0d0: 0x10000032  b           . + 4 + (0x32 << 2)
label_1ce0d4:
    if (ctx->pc == 0x1CE0D4u) {
        ctx->pc = 0x1CE0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE0D0u;
        // 0x1ce0d4: 0x8e430024  lw          $v1, 0x24($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE0D8u;
        goto label_1ce0d8;
    }
    ctx->pc = 0x1CE0D0u;
    {
        const bool branch_taken_0x1ce0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE0D0u;
        // 0x1ce0d4: 0x8e430024  lw          $v1, 0x24($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce0d0) {
            ctx->pc = 0x1CE19Cu;
            goto label_1ce19c;
        }
    }
    ctx->pc = 0x1CE0D8u;
label_1ce0d8:
    // 0x1ce0d8: 0xc079838  jal         func_1E60E0
label_1ce0dc:
    if (ctx->pc == 0x1CE0DCu) {
        ctx->pc = 0x1CE0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE0D8u;
        // 0x1ce0dc: 0x24040360  addiu       $a0, $zero, 0x360 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 864));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE0E0u;
        goto label_1ce0e0;
    }
    ctx->pc = 0x1CE0D8u;
    SET_GPR_U32(ctx, 31, 0x1CE0E0u);
    ctx->pc = 0x1CE0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE0D8u;
    // 0x1ce0dc: 0x24040360  addiu       $a0, $zero, 0x360 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E60E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E60E0u, 0x1CE0D8u, 0x1CE0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE0E0u;
label_1ce0e0:
    // 0x1ce0e0: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x1ce0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_1ce0e4:
    // 0x1ce0e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ce0e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce0e8:
    // 0x1ce0e8: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x1ce0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1ce0ec:
    // 0x1ce0ec: 0xc07f498  jal         func_1FD260
label_1ce0f0:
    if (ctx->pc == 0x1CE0F0u) {
        ctx->pc = 0x1CE0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE0ECu;
        // 0x1ce0f0: 0x8c710018  lw          $s1, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE0F4u;
        goto label_1ce0f4;
    }
    ctx->pc = 0x1CE0ECu;
    SET_GPR_U32(ctx, 31, 0x1CE0F4u);
    ctx->pc = 0x1CE0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE0ECu;
    // 0x1ce0f0: 0x8c710018  lw          $s1, 0x18($v1) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD260u, 0x1CE0ECu, 0x1CE0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE0F4u;
label_1ce0f4:
    // 0x1ce0f4: 0xc07f826  jal         func_1FE098
label_1ce0f8:
    if (ctx->pc == 0x1CE0F8u) {
        ctx->pc = 0x1CE0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE0F4u;
        // 0x1ce0f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE0FCu;
        goto label_1ce0fc;
    }
    ctx->pc = 0x1CE0F4u;
    SET_GPR_U32(ctx, 31, 0x1CE0FCu);
    ctx->pc = 0x1CE0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE0F4u;
    // 0x1ce0f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE098u, 0x1CE0F4u, 0x1CE0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE0FCu;
label_1ce0fc:
    // 0x1ce0fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ce0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ce100:
    // 0x1ce100: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ce100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ce104:
    // 0x1ce104: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ce104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ce108:
    // 0x1ce108: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1ce108u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce10c:
    // 0x1ce10c: 0xc079c9a  jal         func_1E7268
label_1ce110:
    if (ctx->pc == 0x1CE110u) {
        ctx->pc = 0x1CE110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE10Cu;
        // 0x1ce110: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE114u;
        goto label_1ce114;
    }
    ctx->pc = 0x1CE10Cu;
    SET_GPR_U32(ctx, 31, 0x1CE114u);
    ctx->pc = 0x1CE110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE10Cu;
    // 0x1ce110: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7268u, 0x1CE10Cu, 0x1CE114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE114u;
label_1ce114:
    // 0x1ce114: 0x10000020  b           . + 4 + (0x20 << 2)
label_1ce118:
    if (ctx->pc == 0x1CE118u) {
        ctx->pc = 0x1CE118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE114u;
        // 0x1ce118: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE11Cu;
        goto label_1ce11c;
    }
    ctx->pc = 0x1CE114u;
    {
        const bool branch_taken_0x1ce114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE114u;
        // 0x1ce118: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce114) {
            ctx->pc = 0x1CE198u;
            goto label_1ce198;
        }
    }
    ctx->pc = 0x1CE11Cu;
label_1ce11c:
    // 0x1ce11c: 0xc06fdbc  jal         func_1BF6F0
label_1ce120:
    if (ctx->pc == 0x1CE120u) {
        ctx->pc = 0x1CE120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE11Cu;
        // 0x1ce120: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE124u;
        goto label_1ce124;
    }
    ctx->pc = 0x1CE11Cu;
    SET_GPR_U32(ctx, 31, 0x1CE124u);
    ctx->pc = 0x1CE120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE11Cu;
    // 0x1ce120: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF6F0u, 0x1CE11Cu, 0x1CE124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE124u;
label_1ce124:
    // 0x1ce124: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x1ce124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_1ce128:
    // 0x1ce128: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ce128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce12c:
    // 0x1ce12c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x1ce12cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1ce130:
    // 0x1ce130: 0xc07f498  jal         func_1FD260
label_1ce134:
    if (ctx->pc == 0x1CE134u) {
        ctx->pc = 0x1CE134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE130u;
        // 0x1ce134: 0x8c710018  lw          $s1, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE138u;
        goto label_1ce138;
    }
    ctx->pc = 0x1CE130u;
    SET_GPR_U32(ctx, 31, 0x1CE138u);
    ctx->pc = 0x1CE134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE130u;
    // 0x1ce134: 0x8c710018  lw          $s1, 0x18($v1) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD260u, 0x1CE130u, 0x1CE138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE138u;
label_1ce138:
    // 0x1ce138: 0xc07f826  jal         func_1FE098
label_1ce13c:
    if (ctx->pc == 0x1CE13Cu) {
        ctx->pc = 0x1CE13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE138u;
        // 0x1ce13c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE140u;
        goto label_1ce140;
    }
    ctx->pc = 0x1CE138u;
    SET_GPR_U32(ctx, 31, 0x1CE140u);
    ctx->pc = 0x1CE13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE138u;
    // 0x1ce13c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE098u, 0x1CE138u, 0x1CE140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE140u;
label_1ce140:
    // 0x1ce140: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ce140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ce144:
    // 0x1ce144: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ce144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ce148:
    // 0x1ce148: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ce148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ce14c:
    // 0x1ce14c: 0xc06fdec  jal         func_1BF7B0
label_1ce150:
    if (ctx->pc == 0x1CE150u) {
        ctx->pc = 0x1CE150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE14Cu;
        // 0x1ce150: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE154u;
        goto label_1ce154;
    }
    ctx->pc = 0x1CE14Cu;
    SET_GPR_U32(ctx, 31, 0x1CE154u);
    ctx->pc = 0x1CE150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE14Cu;
    // 0x1ce150: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF7B0u, 0x1CE14Cu, 0x1CE154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE154u;
label_1ce154:
    // 0x1ce154: 0x10000010  b           . + 4 + (0x10 << 2)
label_1ce158:
    if (ctx->pc == 0x1CE158u) {
        ctx->pc = 0x1CE158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE154u;
        // 0x1ce158: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE15Cu;
        goto label_1ce15c;
    }
    ctx->pc = 0x1CE154u;
    {
        const bool branch_taken_0x1ce154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE154u;
        // 0x1ce158: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce154) {
            ctx->pc = 0x1CE198u;
            goto label_1ce198;
        }
    }
    ctx->pc = 0x1CE15Cu;
label_1ce15c:
    // 0x1ce15c: 0xc07081c  jal         func_1C2070
label_1ce160:
    if (ctx->pc == 0x1CE160u) {
        ctx->pc = 0x1CE160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE15Cu;
        // 0x1ce160: 0x24040370  addiu       $a0, $zero, 0x370 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 880));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE164u;
        goto label_1ce164;
    }
    ctx->pc = 0x1CE15Cu;
    SET_GPR_U32(ctx, 31, 0x1CE164u);
    ctx->pc = 0x1CE160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE15Cu;
    // 0x1ce160: 0x24040370  addiu       $a0, $zero, 0x370 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2070u, 0x1CE15Cu, 0x1CE164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE164u;
label_1ce164:
    // 0x1ce164: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x1ce164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_1ce168:
    // 0x1ce168: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ce168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce16c:
    // 0x1ce16c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x1ce16cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1ce170:
    // 0x1ce170: 0xc07f498  jal         func_1FD260
label_1ce174:
    if (ctx->pc == 0x1CE174u) {
        ctx->pc = 0x1CE174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE170u;
        // 0x1ce174: 0x8c710018  lw          $s1, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE178u;
        goto label_1ce178;
    }
    ctx->pc = 0x1CE170u;
    SET_GPR_U32(ctx, 31, 0x1CE178u);
    ctx->pc = 0x1CE174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE170u;
    // 0x1ce174: 0x8c710018  lw          $s1, 0x18($v1) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD260u, 0x1CE170u, 0x1CE178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE178u;
label_1ce178:
    // 0x1ce178: 0xc07f826  jal         func_1FE098
label_1ce17c:
    if (ctx->pc == 0x1CE17Cu) {
        ctx->pc = 0x1CE17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE178u;
        // 0x1ce17c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE180u;
        goto label_1ce180;
    }
    ctx->pc = 0x1CE178u;
    SET_GPR_U32(ctx, 31, 0x1CE180u);
    ctx->pc = 0x1CE17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE178u;
    // 0x1ce17c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE098u, 0x1CE178u, 0x1CE180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE180u;
label_1ce180:
    // 0x1ce180: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ce180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ce184:
    // 0x1ce184: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ce184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ce188:
    // 0x1ce188: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ce188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ce18c:
    // 0x1ce18c: 0xc07084c  jal         func_1C2130
label_1ce190:
    if (ctx->pc == 0x1CE190u) {
        ctx->pc = 0x1CE190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE18Cu;
        // 0x1ce190: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE194u;
        goto label_1ce194;
    }
    ctx->pc = 0x1CE18Cu;
    SET_GPR_U32(ctx, 31, 0x1CE194u);
    ctx->pc = 0x1CE190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE18Cu;
    // 0x1ce190: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2130u, 0x1CE18Cu, 0x1CE194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE194u;
label_1ce194:
    // 0x1ce194: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ce194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce198:
    // 0x1ce198: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x1ce198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_1ce19c:
    // 0x1ce19c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1ce19cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1ce1a0:
    // 0x1ce1a0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1ce1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1ce1a4:
    // 0x1ce1a4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1ce1a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ce1a8:
    // 0x1ce1a8: 0x8c630084  lw          $v1, 0x84($v1)
    ctx->pc = 0x1ce1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_1ce1ac:
    // 0x1ce1ac: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1ce1acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1ce1b0:
    // 0x1ce1b0: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x1ce1b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_1ce1b4:
    // 0x1ce1b4: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1ce1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1ce1b8:
    // 0x1ce1b8: 0xa3880b  movn        $s1, $a1, $v1
    ctx->pc = 0x1ce1b8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
label_1ce1bc:
    // 0x1ce1bc: 0x40f809  jalr        $v0
label_1ce1c0:
    if (ctx->pc == 0x1CE1C0u) {
        ctx->pc = 0x1CE1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE1BCu;
        // 0x1ce1c0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE1C4u;
        goto label_1ce1c4;
    }
    ctx->pc = 0x1CE1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CE1C4u);
        ctx->pc = 0x1CE1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE1BCu;
        // 0x1ce1c0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE1BCu, 0x1CE1C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CE1C4u;
label_1ce1c4:
    // 0x1ce1c4: 0x26430008  addiu       $v1, $s2, 0x8
    ctx->pc = 0x1ce1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_1ce1c8:
    // 0x1ce1c8: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x1ce1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_1ce1cc:
    // 0x1ce1cc: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
label_1ce1d0:
    if (ctx->pc == 0x1CE1D0u) {
        ctx->pc = 0x1CE1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE1CCu;
        // 0x1ce1d0: 0xac430038  sw          $v1, 0x38($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE1D4u;
        goto label_1ce1d4;
    }
    ctx->pc = 0x1CE1CCu;
    {
        const bool branch_taken_0x1ce1cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE1CCu;
        // 0x1ce1d0: 0xac430038  sw          $v1, 0x38($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce1cc) {
            ctx->pc = 0x1CE1D8u;
            goto label_1ce1d8;
        }
    }
    ctx->pc = 0x1CE1D4u;
label_1ce1d4:
    // 0x1ce1d4: 0xae1201b0  sw          $s2, 0x1B0($s0)
    ctx->pc = 0x1ce1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 432), GPR_U32(ctx, 18));
label_1ce1d8:
    // 0x1ce1d8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ce1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ce1dc:
    // 0x1ce1dc: 0x12c20011  beq         $s6, $v0, . + 4 + (0x11 << 2)
label_1ce1e0:
    if (ctx->pc == 0x1CE1E0u) {
        ctx->pc = 0x1CE1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE1DCu;
        // 0x1ce1e0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE1E4u;
        goto label_1ce1e4;
    }
    ctx->pc = 0x1CE1DCu;
    {
        const bool branch_taken_0x1ce1dc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CE1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE1DCu;
        // 0x1ce1e0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce1dc) {
            ctx->pc = 0x1CE224u;
            goto label_1ce224;
        }
    }
    ctx->pc = 0x1CE1E4u;
label_1ce1e4:
    // 0x1ce1e4: 0xc0736da  jal         func_1CDB68
label_1ce1e8:
    if (ctx->pc == 0x1CE1E8u) {
        ctx->pc = 0x1CE1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE1E4u;
        // 0x1ce1e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE1ECu;
        goto label_1ce1ec;
    }
    ctx->pc = 0x1CE1E4u;
    SET_GPR_U32(ctx, 31, 0x1CE1ECu);
    ctx->pc = 0x1CE1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE1E4u;
    // 0x1ce1e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB68u, 0x1CE1E4u, 0x1CE1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE1ECu;
label_1ce1ec:
    // 0x1ce1ec: 0xc07439e  jal         func_1D0E78
label_1ce1f0:
    if (ctx->pc == 0x1CE1F0u) {
        ctx->pc = 0x1CE1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE1ECu;
        // 0x1ce1f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE1F4u;
        goto label_1ce1f4;
    }
    ctx->pc = 0x1CE1ECu;
    SET_GPR_U32(ctx, 31, 0x1CE1F4u);
    ctx->pc = 0x1CE1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE1ECu;
    // 0x1ce1f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0E78u, 0x1CE1ECu, 0x1CE1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE1F4u;
label_1ce1f4:
    // 0x1ce1f4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1ce1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1ce1f8:
    // 0x1ce1f8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1ce1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1ce1fc:
    // 0x1ce1fc: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x1ce1fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_1ce200:
    // 0x1ce200: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x1ce200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_1ce204:
    // 0x1ce204: 0x40f809  jalr        $v0
label_1ce208:
    if (ctx->pc == 0x1CE208u) {
        ctx->pc = 0x1CE208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE204u;
        // 0x1ce208: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE20Cu;
        goto label_1ce20c;
    }
    ctx->pc = 0x1CE204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CE20Cu);
        ctx->pc = 0x1CE208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE204u;
        // 0x1ce208: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE204u, 0x1CE20Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CE20Cu;
label_1ce20c:
    // 0x1ce20c: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x1ce20cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_1ce210:
    // 0x1ce210: 0x70152ca9  por         $a1, $zero, $s5
    ctx->pc = 0x1ce210u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 21)));
label_1ce214:
    // 0x1ce214: 0xc074ce4  jal         func_1D3390
label_1ce218:
    if (ctx->pc == 0x1CE218u) {
        ctx->pc = 0x1CE218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE214u;
        // 0x1ce218: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE21Cu;
        goto label_1ce21c;
    }
    ctx->pc = 0x1CE214u;
    SET_GPR_U32(ctx, 31, 0x1CE21Cu);
    ctx->pc = 0x1CE218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE214u;
    // 0x1ce218: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3390u, 0x1CE214u, 0x1CE21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE21Cu;
label_1ce21c:
    // 0x1ce21c: 0x10000003  b           . + 4 + (0x3 << 2)
label_1ce220:
    if (ctx->pc == 0x1CE220u) {
        ctx->pc = 0x1CE220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE21Cu;
        // 0x1ce220: 0xa6420070  sh          $v0, 0x70($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 112), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE224u;
        goto label_1ce224;
    }
    ctx->pc = 0x1CE21Cu;
    {
        const bool branch_taken_0x1ce21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE21Cu;
        // 0x1ce220: 0xa6420070  sh          $v0, 0x70($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 112), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce21c) {
            ctx->pc = 0x1CE22Cu;
            goto label_1ce22c;
        }
    }
    ctx->pc = 0x1CE224u;
label_1ce224:
    // 0x1ce224: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x1ce224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ce228:
    // 0x1ce228: 0xa6420070  sh          $v0, 0x70($s2)
    ctx->pc = 0x1ce228u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 112), (uint16_t)GPR_U32(ctx, 2));
label_1ce22c:
    // 0x1ce22c: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x1ce22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_1ce230:
    // 0x1ce230: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x1ce230u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
label_1ce234:
    // 0x1ce234: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x1ce234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_1ce238:
    // 0x1ce238: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x1ce238u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_1ce23c:
    // 0x1ce23c: 0x2484b950  addiu       $a0, $a0, -0x46B0
    ctx->pc = 0x1ce23cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949200));
label_1ce240:
    // 0x1ce240: 0xc454005c  lwc1        $f20, 0x5C($v0)
    ctx->pc = 0x1ce240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1ce244:
    // 0x1ce244: 0x4616a503  div.s       $f20, $f20, $f22
    ctx->pc = 0x1ce244u;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[20], ctx->f[22]);
label_1ce248:
    // 0x1ce248: 0xc04f970  jal         func_13E5C0
label_1ce24c:
    if (ctx->pc == 0x1CE24Cu) {
        ctx->pc = 0x1CE24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE248u;
        // 0x1ce24c: 0xc4550060  lwc1        $f21, 0x60($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE250u;
        goto label_1ce250;
    }
    ctx->pc = 0x1CE248u;
    SET_GPR_U32(ctx, 31, 0x1CE250u);
    ctx->pc = 0x1CE24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE248u;
    // 0x1ce24c: 0xc4550060  lwc1        $f21, 0x60($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E5C0u, 0x1CE248u, 0x1CE250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE250u;
label_1ce250:
    // 0x1ce250: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1ce250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_1ce254:
    // 0x1ce254: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1ce254u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1ce258:
    // 0x1ce258: 0x4616ad43  div.s       $f21, $f21, $f22
    ctx->pc = 0x1ce258u;
    ctx->f[21] = ps2FpuDivide(ctx->fcr31, ctx->f[21], ctx->f[22]);
label_1ce25c:
    // 0x1ce25c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x1ce25cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
label_1ce260:
    // 0x1ce260: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x1ce260u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1ce264:
    // 0x1ce264: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ce264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ce268:
    // 0x1ce268: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1ce268u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1ce26c:
    // 0x1ce26c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ce26cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ce270:
    // 0x1ce270: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x1ce270u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
label_1ce274:
    // 0x1ce274: 0xc079a62  jal         func_1E6988
label_1ce278:
    if (ctx->pc == 0x1CE278u) {
        ctx->pc = 0x1CE278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE274u;
        // 0x1ce278: 0x4614ab00  add.s       $f12, $f21, $f20 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE27Cu;
        goto label_1ce27c;
    }
    ctx->pc = 0x1CE274u;
    SET_GPR_U32(ctx, 31, 0x1CE27Cu);
    ctx->pc = 0x1CE278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE274u;
    // 0x1ce278: 0x4614ab00  add.s       $f12, $f21, $f20 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6988u, 0x1CE274u, 0x1CE27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE27Cu;
label_1ce27c:
    // 0x1ce27c: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x1ce27cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_1ce280:
    // 0x1ce280: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ce280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ce284:
    // 0x1ce284: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1ce284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1ce288:
    // 0x1ce288: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x1ce288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_1ce28c:
    // 0x1ce28c: 0x8c630030  lw          $v1, 0x30($v1)
    ctx->pc = 0x1ce28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_1ce290:
    // 0x1ce290: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ce290u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1ce294:
    // 0x1ce294: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ce294u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ce298:
    // 0x1ce298: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ce298u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_1ce29c:
    // 0x1ce29c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ce29cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1ce2a0:
    // 0x1ce2a0: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x1ce2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_1ce2a4:
    // 0x1ce2a4: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x1ce2a4u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_1ce2a8:
    // 0x1ce2a8: 0xe600017c  swc1        $f0, 0x17C($s0)
    ctx->pc = 0x1ce2a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 380), bits); }
label_1ce2ac:
    // 0x1ce2ac: 0x84840018  lh          $a0, 0x18($a0)
    ctx->pc = 0x1ce2acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
label_1ce2b0:
    // 0x1ce2b0: 0x40f809  jalr        $v0
label_1ce2b4:
    if (ctx->pc == 0x1CE2B4u) {
        ctx->pc = 0x1CE2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE2B0u;
        // 0x1ce2b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE2B8u;
        goto label_1ce2b8;
    }
    ctx->pc = 0x1CE2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CE2B8u);
        ctx->pc = 0x1CE2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE2B0u;
        // 0x1ce2b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE2B0u, 0x1CE2B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CE2B8u;
label_1ce2b8:
    // 0x1ce2b8: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x1ce2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_1ce2bc:
    // 0x1ce2bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ce2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ce2c0:
    // 0x1ce2c0: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x1ce2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_1ce2c4:
    // 0x1ce2c4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ce2c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1ce2c8:
    // 0x1ce2c8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1ce2c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_1ce2cc:
    // 0x1ce2cc: 0xc0782a0  jal         func_1E0A80
label_1ce2d0:
    if (ctx->pc == 0x1CE2D0u) {
        ctx->pc = 0x1CE2D4u;
        goto label_1ce2d4;
    }
    ctx->pc = 0x1CE2CCu;
    SET_GPR_U32(ctx, 31, 0x1CE2D4u);
    ctx->pc = 0x1E0A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0A80u, 0x1CE2CCu, 0x1CE2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE2D4u;
label_1ce2d4:
    // 0x1ce2d4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1ce2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1ce2d8:
    // 0x1ce2d8: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x1ce2d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_1ce2dc:
    // 0x1ce2dc: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x1ce2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_1ce2e0:
    // 0x1ce2e0: 0x40f809  jalr        $v0
label_1ce2e4:
    if (ctx->pc == 0x1CE2E4u) {
        ctx->pc = 0x1CE2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE2E0u;
        // 0x1ce2e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE2E8u;
        goto label_1ce2e8;
    }
    ctx->pc = 0x1CE2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CE2E8u);
        ctx->pc = 0x1CE2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE2E0u;
        // 0x1ce2e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE2E0u, 0x1CE2E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CE2E8u;
label_1ce2e8:
    // 0x1ce2e8: 0xa45700a8  sh          $s7, 0xA8($v0)
    ctx->pc = 0x1ce2e8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 168), (uint16_t)GPR_U32(ctx, 23));
label_1ce2ec:
    // 0x1ce2ec: 0x3c0200a0  lui         $v0, 0xA0
    ctx->pc = 0x1ce2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)160 << 16));
label_1ce2f0:
    // 0x1ce2f0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1ce2f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ce2f4:
    // 0x1ce2f4: 0xae020258  sw          $v0, 0x258($s0)
    ctx->pc = 0x1ce2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 600), GPR_U32(ctx, 2));
label_1ce2f8:
    // 0x1ce2f8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1ce2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1ce2fc:
    // 0x1ce2fc: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1ce2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_1ce300:
    // 0x1ce300: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ce300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1ce304:
    // 0x1ce304: 0x0  nop
    ctx->pc = 0x1ce304u;
    // NOP
label_1ce308:
    // 0x1ce308: 0x0  nop
    ctx->pc = 0x1ce308u;
    // NOP
label_1ce30c:
    // 0x1ce30c: 0x1060fffa  beqz        $v1, . + 4 + (-0x6 << 2)
label_1ce310:
    if (ctx->pc == 0x1CE310u) {
        ctx->pc = 0x1CE310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE30Cu;
        // 0x1ce310: 0xac400100  sw          $zero, 0x100($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 256), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE314u;
        goto label_1ce314;
    }
    ctx->pc = 0x1CE30Cu;
    {
        const bool branch_taken_0x1ce30c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE30Cu;
        // 0x1ce310: 0xac400100  sw          $zero, 0x100($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 256), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce30c) {
            ctx->pc = 0x1CE2F8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1ce2f8;
        }
    }
    ctx->pc = 0x1CE314u;
label_1ce314:
    // 0x1ce314: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x1ce314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_1ce318:
    // 0x1ce318: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1ce318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1ce31c:
    // 0x1ce31c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x1ce31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
label_1ce320:
    // 0x1ce320: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1ce324:
    if (ctx->pc == 0x1CE324u) {
        ctx->pc = 0x1CE328u;
        goto label_1ce328;
    }
    ctx->pc = 0x1CE320u;
    {
        const bool branch_taken_0x1ce320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce320) {
            ctx->pc = 0x1CE348u;
            goto label_1ce348;
        }
    }
    ctx->pc = 0x1CE328u;
label_1ce328:
    // 0x1ce328: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1ce328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1ce32c:
    // 0x1ce32c: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x1ce32cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_1ce330:
    // 0x1ce330: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x1ce330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_1ce334:
    // 0x1ce334: 0x40f809  jalr        $v0
label_1ce338:
    if (ctx->pc == 0x1CE338u) {
        ctx->pc = 0x1CE338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE334u;
        // 0x1ce338: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE33Cu;
        goto label_1ce33c;
    }
    ctx->pc = 0x1CE334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CE33Cu);
        ctx->pc = 0x1CE338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE334u;
        // 0x1ce338: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE334u, 0x1CE33Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CE33Cu;
label_1ce33c:
    // 0x1ce33c: 0x90430016  lbu         $v1, 0x16($v0)
    ctx->pc = 0x1ce33cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
label_1ce340:
    // 0x1ce340: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x1ce340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
label_1ce344:
    // 0x1ce344: 0xa0430016  sb          $v1, 0x16($v0)
    ctx->pc = 0x1ce344u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 3));
label_1ce348:
    // 0x1ce348: 0xc073f16  jal         func_1CFC58
label_1ce34c:
    if (ctx->pc == 0x1CE34Cu) {
        ctx->pc = 0x1CE34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE348u;
        // 0x1ce34c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE350u;
        goto label_1ce350;
    }
    ctx->pc = 0x1CE348u;
    SET_GPR_U32(ctx, 31, 0x1CE350u);
    ctx->pc = 0x1CE34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE348u;
    // 0x1ce34c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CFC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFC58u, 0x1CE348u, 0x1CE350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE350u;
label_1ce350:
    // 0x1ce350: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x1ce350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_1ce354:
    // 0x1ce354: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1ce354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1ce358:
    // 0x1ce358: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x1ce358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
label_1ce35c:
    // 0x1ce35c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1ce360:
    if (ctx->pc == 0x1CE360u) {
        ctx->pc = 0x1CE360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE35Cu;
        // 0x1ce360: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE364u;
        goto label_1ce364;
    }
    ctx->pc = 0x1CE35Cu;
    {
        const bool branch_taken_0x1ce35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE35Cu;
        // 0x1ce360: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce35c) {
            ctx->pc = 0x1CE370u;
            goto label_1ce370;
        }
    }
    ctx->pc = 0x1CE364u;
label_1ce364:
    // 0x1ce364: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x1ce364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_1ce368:
    // 0x1ce368: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x1ce368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_1ce36c:
    // 0x1ce36c: 0xae420048  sw          $v0, 0x48($s2)
    ctx->pc = 0x1ce36cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 2));
label_1ce370:
    // 0x1ce370: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1ce370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1ce374:
    // 0x1ce374: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1ce374u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1ce378:
    // 0x1ce378: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1ce378u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1ce37c:
    // 0x1ce37c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ce37cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1ce380:
    // 0x1ce380: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1ce380u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1ce384:
    // 0x1ce384: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x1ce384u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ce388:
    // 0x1ce388: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x1ce388u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1ce38c:
    // 0x1ce38c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ce38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ce390:
    // 0x1ce390: 0xc7b600a0  lwc1        $f22, 0xA0($sp)
    ctx->pc = 0x1ce390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_1ce394:
    // 0x1ce394: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x1ce394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_1ce398:
    // 0x1ce398: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x1ce398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1ce39c:
    // 0x1ce39c: 0x3e00008  jr          $ra
label_1ce3a0:
    if (ctx->pc == 0x1CE3A0u) {
        ctx->pc = 0x1CE3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE39Cu;
        // 0x1ce3a0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CE3A4u;
        goto label_1ce3a4;
    }
    ctx->pc = 0x1CE39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CE3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE39Cu;
        // 0x1ce3a0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE3A4u;
label_1ce3a4:
    // 0x1ce3a4: 0x0  nop
    ctx->pc = 0x1ce3a4u;
    // NOP
    ctx->pc = 0x1ce3a8u;
}
