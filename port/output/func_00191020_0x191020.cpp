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

// Function: func_00191020
// Address: 0x191020 - 0x191470
void func_00191020_0x191020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00191020_0x191020");
#endif

    switch (ctx->pc) {
        case 0x191020u: goto label_191020;
        case 0x191024u: goto label_191024;
        case 0x191028u: goto label_191028;
        case 0x19102cu: goto label_19102c;
        case 0x191030u: goto label_191030;
        case 0x191034u: goto label_191034;
        case 0x191038u: goto label_191038;
        case 0x19103cu: goto label_19103c;
        case 0x191040u: goto label_191040;
        case 0x191044u: goto label_191044;
        case 0x191048u: goto label_191048;
        case 0x19104cu: goto label_19104c;
        case 0x191050u: goto label_191050;
        case 0x191054u: goto label_191054;
        case 0x191058u: goto label_191058;
        case 0x19105cu: goto label_19105c;
        case 0x191060u: goto label_191060;
        case 0x191064u: goto label_191064;
        case 0x191068u: goto label_191068;
        case 0x19106cu: goto label_19106c;
        case 0x191070u: goto label_191070;
        case 0x191074u: goto label_191074;
        case 0x191078u: goto label_191078;
        case 0x19107cu: goto label_19107c;
        case 0x191080u: goto label_191080;
        case 0x191084u: goto label_191084;
        case 0x191088u: goto label_191088;
        case 0x19108cu: goto label_19108c;
        case 0x191090u: goto label_191090;
        case 0x191094u: goto label_191094;
        case 0x191098u: goto label_191098;
        case 0x19109cu: goto label_19109c;
        case 0x1910a0u: goto label_1910a0;
        case 0x1910a4u: goto label_1910a4;
        case 0x1910a8u: goto label_1910a8;
        case 0x1910acu: goto label_1910ac;
        case 0x1910b0u: goto label_1910b0;
        case 0x1910b4u: goto label_1910b4;
        case 0x1910b8u: goto label_1910b8;
        case 0x1910bcu: goto label_1910bc;
        case 0x1910c0u: goto label_1910c0;
        case 0x1910c4u: goto label_1910c4;
        case 0x1910c8u: goto label_1910c8;
        case 0x1910ccu: goto label_1910cc;
        case 0x1910d0u: goto label_1910d0;
        case 0x1910d4u: goto label_1910d4;
        case 0x1910d8u: goto label_1910d8;
        case 0x1910dcu: goto label_1910dc;
        case 0x1910e0u: goto label_1910e0;
        case 0x1910e4u: goto label_1910e4;
        case 0x1910e8u: goto label_1910e8;
        case 0x1910ecu: goto label_1910ec;
        case 0x1910f0u: goto label_1910f0;
        case 0x1910f4u: goto label_1910f4;
        case 0x1910f8u: goto label_1910f8;
        case 0x1910fcu: goto label_1910fc;
        case 0x191100u: goto label_191100;
        case 0x191104u: goto label_191104;
        case 0x191108u: goto label_191108;
        case 0x19110cu: goto label_19110c;
        case 0x191110u: goto label_191110;
        case 0x191114u: goto label_191114;
        case 0x191118u: goto label_191118;
        case 0x19111cu: goto label_19111c;
        case 0x191120u: goto label_191120;
        case 0x191124u: goto label_191124;
        case 0x191128u: goto label_191128;
        case 0x19112cu: goto label_19112c;
        case 0x191130u: goto label_191130;
        case 0x191134u: goto label_191134;
        case 0x191138u: goto label_191138;
        case 0x19113cu: goto label_19113c;
        case 0x191140u: goto label_191140;
        case 0x191144u: goto label_191144;
        case 0x191148u: goto label_191148;
        case 0x19114cu: goto label_19114c;
        case 0x191150u: goto label_191150;
        case 0x191154u: goto label_191154;
        case 0x191158u: goto label_191158;
        case 0x19115cu: goto label_19115c;
        case 0x191160u: goto label_191160;
        case 0x191164u: goto label_191164;
        case 0x191168u: goto label_191168;
        case 0x19116cu: goto label_19116c;
        case 0x191170u: goto label_191170;
        case 0x191174u: goto label_191174;
        case 0x191178u: goto label_191178;
        case 0x19117cu: goto label_19117c;
        case 0x191180u: goto label_191180;
        case 0x191184u: goto label_191184;
        case 0x191188u: goto label_191188;
        case 0x19118cu: goto label_19118c;
        case 0x191190u: goto label_191190;
        case 0x191194u: goto label_191194;
        case 0x191198u: goto label_191198;
        case 0x19119cu: goto label_19119c;
        case 0x1911a0u: goto label_1911a0;
        case 0x1911a4u: goto label_1911a4;
        case 0x1911a8u: goto label_1911a8;
        case 0x1911acu: goto label_1911ac;
        case 0x1911b0u: goto label_1911b0;
        case 0x1911b4u: goto label_1911b4;
        case 0x1911b8u: goto label_1911b8;
        case 0x1911bcu: goto label_1911bc;
        case 0x1911c0u: goto label_1911c0;
        case 0x1911c4u: goto label_1911c4;
        case 0x1911c8u: goto label_1911c8;
        case 0x1911ccu: goto label_1911cc;
        case 0x1911d0u: goto label_1911d0;
        case 0x1911d4u: goto label_1911d4;
        case 0x1911d8u: goto label_1911d8;
        case 0x1911dcu: goto label_1911dc;
        case 0x1911e0u: goto label_1911e0;
        case 0x1911e4u: goto label_1911e4;
        case 0x1911e8u: goto label_1911e8;
        case 0x1911ecu: goto label_1911ec;
        case 0x1911f0u: goto label_1911f0;
        case 0x1911f4u: goto label_1911f4;
        case 0x1911f8u: goto label_1911f8;
        case 0x1911fcu: goto label_1911fc;
        case 0x191200u: goto label_191200;
        case 0x191204u: goto label_191204;
        case 0x191208u: goto label_191208;
        case 0x19120cu: goto label_19120c;
        case 0x191210u: goto label_191210;
        case 0x191214u: goto label_191214;
        case 0x191218u: goto label_191218;
        case 0x19121cu: goto label_19121c;
        case 0x191220u: goto label_191220;
        case 0x191224u: goto label_191224;
        case 0x191228u: goto label_191228;
        case 0x19122cu: goto label_19122c;
        case 0x191230u: goto label_191230;
        case 0x191234u: goto label_191234;
        case 0x191238u: goto label_191238;
        case 0x19123cu: goto label_19123c;
        case 0x191240u: goto label_191240;
        case 0x191244u: goto label_191244;
        case 0x191248u: goto label_191248;
        case 0x19124cu: goto label_19124c;
        case 0x191250u: goto label_191250;
        case 0x191254u: goto label_191254;
        case 0x191258u: goto label_191258;
        case 0x19125cu: goto label_19125c;
        case 0x191260u: goto label_191260;
        case 0x191264u: goto label_191264;
        case 0x191268u: goto label_191268;
        case 0x19126cu: goto label_19126c;
        case 0x191270u: goto label_191270;
        case 0x191274u: goto label_191274;
        case 0x191278u: goto label_191278;
        case 0x19127cu: goto label_19127c;
        case 0x191280u: goto label_191280;
        case 0x191284u: goto label_191284;
        case 0x191288u: goto label_191288;
        case 0x19128cu: goto label_19128c;
        case 0x191290u: goto label_191290;
        case 0x191294u: goto label_191294;
        case 0x191298u: goto label_191298;
        case 0x19129cu: goto label_19129c;
        case 0x1912a0u: goto label_1912a0;
        case 0x1912a4u: goto label_1912a4;
        case 0x1912a8u: goto label_1912a8;
        case 0x1912acu: goto label_1912ac;
        case 0x1912b0u: goto label_1912b0;
        case 0x1912b4u: goto label_1912b4;
        case 0x1912b8u: goto label_1912b8;
        case 0x1912bcu: goto label_1912bc;
        case 0x1912c0u: goto label_1912c0;
        case 0x1912c4u: goto label_1912c4;
        case 0x1912c8u: goto label_1912c8;
        case 0x1912ccu: goto label_1912cc;
        case 0x1912d0u: goto label_1912d0;
        case 0x1912d4u: goto label_1912d4;
        case 0x1912d8u: goto label_1912d8;
        case 0x1912dcu: goto label_1912dc;
        case 0x1912e0u: goto label_1912e0;
        case 0x1912e4u: goto label_1912e4;
        case 0x1912e8u: goto label_1912e8;
        case 0x1912ecu: goto label_1912ec;
        case 0x1912f0u: goto label_1912f0;
        case 0x1912f4u: goto label_1912f4;
        case 0x1912f8u: goto label_1912f8;
        case 0x1912fcu: goto label_1912fc;
        case 0x191300u: goto label_191300;
        case 0x191304u: goto label_191304;
        case 0x191308u: goto label_191308;
        case 0x19130cu: goto label_19130c;
        case 0x191310u: goto label_191310;
        case 0x191314u: goto label_191314;
        case 0x191318u: goto label_191318;
        case 0x19131cu: goto label_19131c;
        case 0x191320u: goto label_191320;
        case 0x191324u: goto label_191324;
        case 0x191328u: goto label_191328;
        case 0x19132cu: goto label_19132c;
        case 0x191330u: goto label_191330;
        case 0x191334u: goto label_191334;
        case 0x191338u: goto label_191338;
        case 0x19133cu: goto label_19133c;
        case 0x191340u: goto label_191340;
        case 0x191344u: goto label_191344;
        case 0x191348u: goto label_191348;
        case 0x19134cu: goto label_19134c;
        case 0x191350u: goto label_191350;
        case 0x191354u: goto label_191354;
        case 0x191358u: goto label_191358;
        case 0x19135cu: goto label_19135c;
        case 0x191360u: goto label_191360;
        case 0x191364u: goto label_191364;
        case 0x191368u: goto label_191368;
        case 0x19136cu: goto label_19136c;
        case 0x191370u: goto label_191370;
        case 0x191374u: goto label_191374;
        case 0x191378u: goto label_191378;
        case 0x19137cu: goto label_19137c;
        case 0x191380u: goto label_191380;
        case 0x191384u: goto label_191384;
        case 0x191388u: goto label_191388;
        case 0x19138cu: goto label_19138c;
        case 0x191390u: goto label_191390;
        case 0x191394u: goto label_191394;
        case 0x191398u: goto label_191398;
        case 0x19139cu: goto label_19139c;
        case 0x1913a0u: goto label_1913a0;
        case 0x1913a4u: goto label_1913a4;
        case 0x1913a8u: goto label_1913a8;
        case 0x1913acu: goto label_1913ac;
        case 0x1913b0u: goto label_1913b0;
        case 0x1913b4u: goto label_1913b4;
        case 0x1913b8u: goto label_1913b8;
        case 0x1913bcu: goto label_1913bc;
        case 0x1913c0u: goto label_1913c0;
        case 0x1913c4u: goto label_1913c4;
        case 0x1913c8u: goto label_1913c8;
        case 0x1913ccu: goto label_1913cc;
        case 0x1913d0u: goto label_1913d0;
        case 0x1913d4u: goto label_1913d4;
        case 0x1913d8u: goto label_1913d8;
        case 0x1913dcu: goto label_1913dc;
        case 0x1913e0u: goto label_1913e0;
        case 0x1913e4u: goto label_1913e4;
        case 0x1913e8u: goto label_1913e8;
        case 0x1913ecu: goto label_1913ec;
        case 0x1913f0u: goto label_1913f0;
        case 0x1913f4u: goto label_1913f4;
        case 0x1913f8u: goto label_1913f8;
        case 0x1913fcu: goto label_1913fc;
        case 0x191400u: goto label_191400;
        case 0x191404u: goto label_191404;
        case 0x191408u: goto label_191408;
        case 0x19140cu: goto label_19140c;
        case 0x191410u: goto label_191410;
        case 0x191414u: goto label_191414;
        case 0x191418u: goto label_191418;
        case 0x19141cu: goto label_19141c;
        case 0x191420u: goto label_191420;
        case 0x191424u: goto label_191424;
        case 0x191428u: goto label_191428;
        case 0x19142cu: goto label_19142c;
        case 0x191430u: goto label_191430;
        case 0x191434u: goto label_191434;
        case 0x191438u: goto label_191438;
        case 0x19143cu: goto label_19143c;
        case 0x191440u: goto label_191440;
        case 0x191444u: goto label_191444;
        case 0x191448u: goto label_191448;
        case 0x19144cu: goto label_19144c;
        case 0x191450u: goto label_191450;
        case 0x191454u: goto label_191454;
        case 0x191458u: goto label_191458;
        case 0x19145cu: goto label_19145c;
        case 0x191460u: goto label_191460;
        case 0x191464u: goto label_191464;
        case 0x191468u: goto label_191468;
        case 0x19146cu: goto label_19146c;
        default: break;
    }

    ctx->pc = 0x191020u;

label_191020:
    // 0x191020: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x191020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_191024:
    // 0x191024: 0xafa40034  sw          $a0, 0x34($sp)
    ctx->pc = 0x191024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 4));
label_191028:
    // 0x191028: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x191028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_19102c:
    // 0x19102c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x19102cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_191030:
    // 0x191030: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x191030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_191034:
    // 0x191034: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x191034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_191038:
    // 0x191038: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x191038u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19103c:
    // 0x19103c: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x19103cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
label_191040:
    // 0x191040: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x191040u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_191044:
    // 0x191044: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x191044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_191048:
    // 0x191048: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x191048u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
label_19104c:
    // 0x19104c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x19104cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_191050:
    // 0x191050: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x191050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_191054:
    // 0x191054: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x191054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_191058:
    // 0x191058: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x191058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_19105c:
    // 0x19105c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x19105cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_191060:
    // 0x191060: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x191060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_191064:
    // 0x191064: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x191064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_191068:
    // 0x191068: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_19106c:
    if (ctx->pc == 0x19106Cu) {
        ctx->pc = 0x19106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191068u;
        // 0x19106c: 0xafa80030  sw          $t0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191070u;
        goto label_191070;
    }
    ctx->pc = 0x191068u;
    {
        const bool branch_taken_0x191068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191068u;
        // 0x19106c: 0xafa80030  sw          $t0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191068) {
            ctx->pc = 0x1910A8u;
            goto label_1910a8;
        }
    }
    ctx->pc = 0x191070u;
label_191070:
    // 0x191070: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x191070u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_191074:
    // 0x191074: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x191074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_191078:
    // 0x191078: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x191078u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19107c:
    // 0x19107c: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x19107cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_191080:
    // 0x191080: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x191080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_191084:
    // 0x191084: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x191084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_191088:
    // 0x191088: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x191088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19108c:
    // 0x19108c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19108cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_191090:
    // 0x191090: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x191090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_191094:
    // 0x191094: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_191098:
    if (ctx->pc == 0x191098u) {
        ctx->pc = 0x191098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191094u;
        // 0x191098: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19109Cu;
        goto label_19109c;
    }
    ctx->pc = 0x191094u;
    {
        const bool branch_taken_0x191094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x191098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191094u;
        // 0x191098: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191094) {
            ctx->pc = 0x1910A0u;
            goto label_1910a0;
        }
    }
    ctx->pc = 0x19109Cu;
label_19109c:
    // 0x19109c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x19109cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1910a0:
    // 0x1910a0: 0x10000002  b           . + 4 + (0x2 << 2)
label_1910a4:
    if (ctx->pc == 0x1910A4u) {
        ctx->pc = 0x1910A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910A0u;
        // 0x1910a4: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1910A8u;
        goto label_1910a8;
    }
    ctx->pc = 0x1910A0u;
    {
        const bool branch_taken_0x1910a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1910A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910A0u;
        // 0x1910a4: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1910a0) {
            ctx->pc = 0x1910ACu;
            goto label_1910ac;
        }
    }
    ctx->pc = 0x1910A8u;
label_1910a8:
    // 0x1910a8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1910a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1910ac:
    // 0x1910ac: 0x52800011  beql        $s4, $zero, . + 4 + (0x11 << 2)
label_1910b0:
    if (ctx->pc == 0x1910B0u) {
        ctx->pc = 0x1910B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910ACu;
        // 0x1910b0: 0x8fc2005c  lw          $v0, 0x5C($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1910B4u;
        goto label_1910b4;
    }
    ctx->pc = 0x1910ACu;
    {
        const bool branch_taken_0x1910ac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1910ac) {
            ctx->pc = 0x1910B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1910ACu;
            // 0x1910b0: 0x8fc2005c  lw          $v0, 0x5C($fp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1910F4u;
            goto label_1910f4;
        }
    }
    ctx->pc = 0x1910B4u;
label_1910b4:
    // 0x1910b4: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1910b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1910b8:
    // 0x1910b8: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1910b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1910bc:
    // 0x1910bc: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1910bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1910c0:
    // 0x1910c0: 0x40f809  jalr        $v0
label_1910c4:
    if (ctx->pc == 0x1910C4u) {
        ctx->pc = 0x1910C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910C0u;
        // 0x1910c4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1910C8u;
        goto label_1910c8;
    }
    ctx->pc = 0x1910C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1910C8u);
        ctx->pc = 0x1910C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910C0u;
        // 0x1910c4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1910C0u, 0x1910C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1910C8u;
label_1910c8:
    // 0x1910c8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_1910cc:
    if (ctx->pc == 0x1910CCu) {
        ctx->pc = 0x1910CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910C8u;
        // 0x1910cc: 0x8fc2005c  lw          $v0, 0x5C($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1910D0u;
        goto label_1910d0;
    }
    ctx->pc = 0x1910C8u;
    {
        const bool branch_taken_0x1910c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1910c8) {
            ctx->pc = 0x1910CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1910C8u;
            // 0x1910cc: 0x8fc2005c  lw          $v0, 0x5C($fp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1910F4u;
            goto label_1910f4;
        }
    }
    ctx->pc = 0x1910D0u;
label_1910d0:
    // 0x1910d0: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1910d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1910d4:
    // 0x1910d4: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1910d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1910d8:
    // 0x1910d8: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1910d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1910dc:
    // 0x1910dc: 0x40f809  jalr        $v0
label_1910e0:
    if (ctx->pc == 0x1910E0u) {
        ctx->pc = 0x1910E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910DCu;
        // 0x1910e0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1910E4u;
        goto label_1910e4;
    }
    ctx->pc = 0x1910DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1910E4u);
        ctx->pc = 0x1910E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910DCu;
        // 0x1910e0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1910DCu, 0x1910E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1910E4u;
label_1910e4:
    // 0x1910e4: 0xc0824ae  jal         func_2092B8
label_1910e8:
    if (ctx->pc == 0x1910E8u) {
        ctx->pc = 0x1910E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910E4u;
        // 0x1910e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1910ECu;
        goto label_1910ec;
    }
    ctx->pc = 0x1910E4u;
    SET_GPR_U32(ctx, 31, 0x1910ECu);
    ctx->pc = 0x1910E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1910E4u;
    // 0x1910e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2092B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2092B8u, 0x1910E4u, 0x1910ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1910ECu;
label_1910ec:
    // 0x1910ec: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1910ecu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_1910f0:
    // 0x1910f0: 0x8fc2005c  lw          $v0, 0x5C($fp)
    ctx->pc = 0x1910f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 92)));
label_1910f4:
    // 0x1910f4: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
label_1910f8:
    if (ctx->pc == 0x1910F8u) {
        ctx->pc = 0x1910F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910F4u;
        // 0x1910f8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1910FCu;
        goto label_1910fc;
    }
    ctx->pc = 0x1910F4u;
    {
        const bool branch_taken_0x1910f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1910F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1910F4u;
        // 0x1910f8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1910f4) {
            ctx->pc = 0x1911F8u;
            goto label_1911f8;
        }
    }
    ctx->pc = 0x1910FCu;
label_1910fc:
    // 0x1910fc: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x1910fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_191100:
    // 0x191100: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x191100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_191104:
    // 0x191104: 0x2472e848  addiu       $s2, $v1, -0x17B8
    ctx->pc = 0x191104u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_191108:
    // 0x191108: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x191108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_19110c:
    // 0x19110c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x19110cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_191110:
    // 0x191110: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x191110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_191114:
    // 0x191114: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x191114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_191118:
    // 0x191118: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x191118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19111c:
    // 0x19111c: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x19111cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_191120:
    // 0x191120: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x191120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_191124:
    // 0x191124: 0x40f809  jalr        $v0
label_191128:
    if (ctx->pc == 0x191128u) {
        ctx->pc = 0x191128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191124u;
        // 0x191128: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19112Cu;
        goto label_19112c;
    }
    ctx->pc = 0x191124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19112Cu);
        ctx->pc = 0x191128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191124u;
        // 0x191128: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191124u, 0x19112Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19112Cu;
label_19112c:
    // 0x19112c: 0xc05e9c0  jal         func_17A700
label_191130:
    if (ctx->pc == 0x191130u) {
        ctx->pc = 0x191130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19112Cu;
        // 0x191130: 0x8fc4005c  lw          $a0, 0x5C($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191134u;
        goto label_191134;
    }
    ctx->pc = 0x19112Cu;
    SET_GPR_U32(ctx, 31, 0x191134u);
    ctx->pc = 0x191130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19112Cu;
    // 0x191130: 0x8fc4005c  lw          $a0, 0x5C($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A700u, 0x19112Cu, 0x191134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191134u;
label_191134:
    // 0x191134: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
label_191138:
    if (ctx->pc == 0x191138u) {
        ctx->pc = 0x191138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191134u;
        // 0x191138: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19113Cu;
        goto label_19113c;
    }
    ctx->pc = 0x191134u;
    {
        const bool branch_taken_0x191134 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x191138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191134u;
        // 0x191138: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191134) {
            ctx->pc = 0x191168u;
            goto label_191168;
        }
    }
    ctx->pc = 0x19113Cu;
label_19113c:
    // 0x19113c: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x19113cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_191140:
    // 0x191140: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x191140u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_191144:
    // 0x191144: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x191144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_191148:
    // 0x191148: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x191148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19114c:
    // 0x19114c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19114cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_191150:
    // 0x191150: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x191150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_191154:
    // 0x191154: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x191154u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_191158:
    // 0x191158: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x191158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_19115c:
    // 0x19115c: 0x40f809  jalr        $v0
label_191160:
    if (ctx->pc == 0x191160u) {
        ctx->pc = 0x191160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19115Cu;
        // 0x191160: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191164u;
        goto label_191164;
    }
    ctx->pc = 0x19115Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191164u);
        ctx->pc = 0x191160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19115Cu;
        // 0x191160: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19115Cu, 0x191164u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191164u;
label_191164:
    // 0x191164: 0x0  nop
    ctx->pc = 0x191164u;
    // NOP
label_191168:
    // 0x191168: 0x8fc20054  lw          $v0, 0x54($fp)
    ctx->pc = 0x191168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 84)));
label_19116c:
    // 0x19116c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x19116cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_191170:
    // 0x191170: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x191170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_191174:
    // 0x191174: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_191178:
    if (ctx->pc == 0x191178u) {
        ctx->pc = 0x19117Cu;
        goto label_19117c;
    }
    ctx->pc = 0x191174u;
    {
        const bool branch_taken_0x191174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x191174) {
            ctx->pc = 0x191198u;
            goto label_191198;
        }
    }
    ctx->pc = 0x19117Cu;
label_19117c:
    // 0x19117c: 0xc089960  jal         func_226580
label_191180:
    if (ctx->pc == 0x191180u) {
        ctx->pc = 0x191180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19117Cu;
        // 0x191180: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191184u;
        goto label_191184;
    }
    ctx->pc = 0x19117Cu;
    SET_GPR_U32(ctx, 31, 0x191184u);
    ctx->pc = 0x191180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19117Cu;
    // 0x191180: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226580u, 0x19117Cu, 0x191184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191184u;
label_191184:
    // 0x191184: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x191184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_191188:
    // 0x191188: 0xc089b1e  jal         func_226C78
label_19118c:
    if (ctx->pc == 0x19118Cu) {
        ctx->pc = 0x19118Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191188u;
        // 0x19118c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191190u;
        goto label_191190;
    }
    ctx->pc = 0x191188u;
    SET_GPR_U32(ctx, 31, 0x191190u);
    ctx->pc = 0x19118Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191188u;
    // 0x19118c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226C78u, 0x191188u, 0x191190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191190u;
label_191190:
    // 0x191190: 0x10000007  b           . + 4 + (0x7 << 2)
label_191194:
    if (ctx->pc == 0x191194u) {
        ctx->pc = 0x191194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191190u;
        // 0x191194: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191198u;
        goto label_191198;
    }
    ctx->pc = 0x191190u;
    {
        const bool branch_taken_0x191190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191190u;
        // 0x191194: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191190) {
            ctx->pc = 0x1911B0u;
            goto label_1911b0;
        }
    }
    ctx->pc = 0x191198u;
label_191198:
    // 0x191198: 0xc089990  jal         func_226640
label_19119c:
    if (ctx->pc == 0x19119Cu) {
        ctx->pc = 0x19119Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191198u;
        // 0x19119c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1911A0u;
        goto label_1911a0;
    }
    ctx->pc = 0x191198u;
    SET_GPR_U32(ctx, 31, 0x1911A0u);
    ctx->pc = 0x19119Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191198u;
    // 0x19119c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226640u, 0x191198u, 0x1911A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1911A0u;
label_1911a0:
    // 0x1911a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1911a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1911a4:
    // 0x1911a4: 0xc089e2e  jal         func_2278B8
label_1911a8:
    if (ctx->pc == 0x1911A8u) {
        ctx->pc = 0x1911A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1911A4u;
        // 0x1911a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1911ACu;
        goto label_1911ac;
    }
    ctx->pc = 0x1911A4u;
    SET_GPR_U32(ctx, 31, 0x1911ACu);
    ctx->pc = 0x1911A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1911A4u;
    // 0x1911a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278B8u, 0x1911A4u, 0x1911ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1911ACu;
label_1911ac:
    // 0x1911ac: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1911acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1911b0:
    // 0x1911b0: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
label_1911b4:
    if (ctx->pc == 0x1911B4u) {
        ctx->pc = 0x1911B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1911B0u;
        // 0x1911b4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1911B8u;
        goto label_1911b8;
    }
    ctx->pc = 0x1911B0u;
    {
        const bool branch_taken_0x1911b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1911B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1911B0u;
        // 0x1911b4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1911b0) {
            ctx->pc = 0x1911D0u;
            goto label_1911d0;
        }
    }
    ctx->pc = 0x1911B8u;
label_1911b8:
    // 0x1911b8: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x1911b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_1911bc:
    // 0x1911bc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1911bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1911c0:
    // 0x1911c0: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x1911c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_1911c4:
    // 0x1911c4: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1911c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_1911c8:
    // 0x1911c8: 0x40f809  jalr        $v0
label_1911cc:
    if (ctx->pc == 0x1911CCu) {
        ctx->pc = 0x1911CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1911C8u;
        // 0x1911cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1911D0u;
        goto label_1911d0;
    }
    ctx->pc = 0x1911C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1911D0u);
        ctx->pc = 0x1911CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1911C8u;
        // 0x1911cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1911C8u, 0x1911D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1911D0u;
label_1911d0:
    // 0x1911d0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1911d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1911d4:
    // 0x1911d4: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x1911d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_1911d8:
    // 0x1911d8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1911d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1911dc:
    // 0x1911dc: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x1911dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_1911e0:
    // 0x1911e0: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1911e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_1911e4:
    // 0x1911e4: 0x40f809  jalr        $v0
label_1911e8:
    if (ctx->pc == 0x1911E8u) {
        ctx->pc = 0x1911E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1911E4u;
        // 0x1911e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1911ECu;
        goto label_1911ec;
    }
    ctx->pc = 0x1911E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1911ECu);
        ctx->pc = 0x1911E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1911E4u;
        // 0x1911e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1911E4u, 0x1911ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1911ECu;
label_1911ec:
    // 0x1911ec: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x1911ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_1911f0:
    // 0x1911f0: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x1911f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_1911f4:
    // 0x1911f4: 0x2b00b  movn        $s6, $zero, $v0
    ctx->pc = 0x1911f4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
label_1911f8:
    // 0x1911f8: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
label_1911fc:
    if (ctx->pc == 0x1911FCu) {
        ctx->pc = 0x1911FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1911F8u;
        // 0x1911fc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191200u;
        goto label_191200;
    }
    ctx->pc = 0x1911F8u;
    {
        const bool branch_taken_0x1911f8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1911FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1911F8u;
        // 0x1911fc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1911f8) {
            ctx->pc = 0x191208u;
            goto label_191208;
        }
    }
    ctx->pc = 0x191200u;
label_191200:
    // 0x191200: 0x8ed5000c  lw          $s5, 0xC($s6)
    ctx->pc = 0x191200u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_191204:
    // 0x191204: 0x0  nop
    ctx->pc = 0x191204u;
    // NOP
label_191208:
    // 0x191208: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x191208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_19120c:
    // 0x19120c: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x19120cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_191210:
    // 0x191210: 0x24420f20  addiu       $v0, $v0, 0xF20
    ctx->pc = 0x191210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3872));
label_191214:
    // 0x191214: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x191214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_191218:
    // 0x191218: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x191218u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
label_19121c:
    // 0x19121c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19121cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_191220:
    // 0x191220: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x191220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_191224:
    // 0x191224: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x191224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_191228:
    // 0x191228: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x191228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_19122c:
    // 0x19122c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x19122cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_191230:
    // 0x191230: 0xa7a0000a  sh          $zero, 0xA($sp)
    ctx->pc = 0x191230u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 0));
label_191234:
    // 0x191234: 0xa7a00022  sh          $zero, 0x22($sp)
    ctx->pc = 0x191234u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 0));
label_191238:
    // 0x191238: 0xa7a00020  sh          $zero, 0x20($sp)
    ctx->pc = 0x191238u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 0));
label_19123c:
    // 0x19123c: 0x0  nop
    ctx->pc = 0x19123cu;
    // NOP
label_191240:
    // 0x191240: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x191240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_191244:
    // 0x191244: 0x24a3000c  addiu       $v1, $a1, 0xC
    ctx->pc = 0x191244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
label_191248:
    // 0x191248: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x191248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_19124c:
    // 0x19124c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x19124cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_191250:
    // 0x191250: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x191250u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_191254:
    // 0x191254: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_191258:
    if (ctx->pc == 0x191258u) {
        ctx->pc = 0x191258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191254u;
        // 0x191258: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19125Cu;
        goto label_19125c;
    }
    ctx->pc = 0x191254u;
    {
        const bool branch_taken_0x191254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x191258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191254u;
        // 0x191258: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191254) {
            ctx->pc = 0x191240u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_191240;
        }
    }
    ctx->pc = 0x19125Cu;
label_19125c:
    // 0x19125c: 0xaca0002c  sw          $zero, 0x2C($a1)
    ctx->pc = 0x19125cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 0));
label_191260:
    // 0x191260: 0xaca00024  sw          $zero, 0x24($a1)
    ctx->pc = 0x191260u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 0));
label_191264:
    // 0x191264: 0xaca00028  sw          $zero, 0x28($a1)
    ctx->pc = 0x191264u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 0));
label_191268:
    // 0x191268: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x191268u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
label_19126c:
    // 0x19126c: 0x24c2e848  addiu       $v0, $a2, -0x17B8
    ctx->pc = 0x19126cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961224));
label_191270:
    // 0x191270: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x191270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_191274:
    // 0x191274: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x191274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_191278:
    // 0x191278: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x191278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_19127c:
    // 0x19127c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x19127cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_191280:
    // 0x191280: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x191280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_191284:
    // 0x191284: 0x40f809  jalr        $v0
label_191288:
    if (ctx->pc == 0x191288u) {
        ctx->pc = 0x191288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191284u;
        // 0x191288: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19128Cu;
        goto label_19128c;
    }
    ctx->pc = 0x191284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19128Cu);
        ctx->pc = 0x191288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191284u;
        // 0x191288: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191284u, 0x19128Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19128Cu;
label_19128c:
    // 0x19128c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x19128cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_191290:
    // 0x191290: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_191294:
    if (ctx->pc == 0x191294u) {
        ctx->pc = 0x191294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191290u;
        // 0x191294: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191298u;
        goto label_191298;
    }
    ctx->pc = 0x191290u;
    {
        const bool branch_taken_0x191290 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x191294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191290u;
        // 0x191294: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191290) {
            ctx->pc = 0x1912A0u;
            goto label_1912a0;
        }
    }
    ctx->pc = 0x191298u;
label_191298:
    // 0x191298: 0xc04f5b0  jal         func_13D6C0
label_19129c:
    if (ctx->pc == 0x19129Cu) {
        ctx->pc = 0x1912A0u;
        goto label_1912a0;
    }
    ctx->pc = 0x191298u;
    SET_GPR_U32(ctx, 31, 0x1912A0u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x191298u, 0x1912A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1912A0u;
label_1912a0:
    // 0x1912a0: 0x12a00045  beqz        $s5, . + 4 + (0x45 << 2)
label_1912a4:
    if (ctx->pc == 0x1912A4u) {
        ctx->pc = 0x1912A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912A0u;
        // 0x1912a4: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1912A8u;
        goto label_1912a8;
    }
    ctx->pc = 0x1912A0u;
    {
        const bool branch_taken_0x1912a0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1912A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912A0u;
        // 0x1912a4: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1912a0) {
            ctx->pc = 0x1913B8u;
            goto label_1913b8;
        }
    }
    ctx->pc = 0x1912A8u;
label_1912a8:
    // 0x1912a8: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x1912a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_1912ac:
    // 0x1912ac: 0xdca4bdf8  ld          $a0, -0x4208($a1)
    ctx->pc = 0x1912acu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 4294950392)));
label_1912b0:
    // 0x1912b0: 0x78620000  lq          $v0, 0x0($v1)
    ctx->pc = 0x1912b0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_1912b4:
    // 0x1912b4: 0x86a30060  lh          $v1, 0x60($s5)
    ctx->pc = 0x1912b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 96)));
label_1912b8:
    // 0x1912b8: 0x64840001  daddiu      $a0, $a0, 0x1
    ctx->pc = 0x1912b8u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 4) + (int64_t)(int32_t)1);
label_1912bc:
    // 0x1912bc: 0x7ea20020  sq          $v0, 0x20($s5)
    ctx->pc = 0x1912bcu;
    WRITE128(ADD32(GPR_U32(ctx, 21), 32), GPR_VEC(ctx, 2));
label_1912c0:
    // 0x1912c0: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x1912c0u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_1912c4:
    // 0x1912c4: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x1912c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1912c8:
    // 0x1912c8: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1912c8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
label_1912cc:
    // 0x1912cc: 0x7ea20030  sq          $v0, 0x30($s5)
    ctx->pc = 0x1912ccu;
    WRITE128(ADD32(GPR_U32(ctx, 21), 48), GPR_VEC(ctx, 2));
label_1912d0:
    // 0x1912d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1912d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1912d4:
    // 0x1912d4: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x1912d4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_1912d8:
    // 0x1912d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1912d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1912dc:
    // 0x1912dc: 0x78c20020  lq          $v0, 0x20($a2)
    ctx->pc = 0x1912dcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 32)));
label_1912e0:
    // 0x1912e0: 0x7ea20040  sq          $v0, 0x40($s5)
    ctx->pc = 0x1912e0u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 64), GPR_VEC(ctx, 2));
label_1912e4:
    // 0x1912e4: 0x78c20030  lq          $v0, 0x30($a2)
    ctx->pc = 0x1912e4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 48)));
label_1912e8:
    // 0x1912e8: 0x7ea20050  sq          $v0, 0x50($s5)
    ctx->pc = 0x1912e8u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 80), GPR_VEC(ctx, 2));
label_1912ec:
    // 0x1912ec: 0xfca4bdf8  sd          $a0, -0x4208($a1)
    ctx->pc = 0x1912ecu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 4294950392), GPR_U64(ctx, 4));
label_1912f0:
    // 0x1912f0: 0xfea30068  sd          $v1, 0x68($s5)
    ctx->pc = 0x1912f0u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 104), GPR_U64(ctx, 3));
label_1912f4:
    // 0x1912f4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1912f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1912f8:
    // 0x1912f8: 0x8c42ec94  lw          $v0, -0x136C($v0)
    ctx->pc = 0x1912f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962324)));
label_1912fc:
    // 0x1912fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1912fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_191300:
    // 0x191300: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x191300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_191304:
    // 0x191304: 0x8c4300c0  lw          $v1, 0xC0($v0)
    ctx->pc = 0x191304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_191308:
    // 0x191308: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_19130c:
    if (ctx->pc == 0x19130Cu) {
        ctx->pc = 0x19130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191308u;
        // 0x19130c: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191310u;
        goto label_191310;
    }
    ctx->pc = 0x191308u;
    {
        const bool branch_taken_0x191308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191308u;
        // 0x19130c: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191308) {
            ctx->pc = 0x191320u;
            goto label_191320;
        }
    }
    ctx->pc = 0x191310u;
label_191310:
    // 0x191310: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x191310u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_191314:
    // 0x191314: 0x10000003  b           . + 4 + (0x3 << 2)
label_191318:
    if (ctx->pc == 0x191318u) {
        ctx->pc = 0x191318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191314u;
        // 0x191318: 0x43980b  movn        $s3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19131Cu;
        goto label_19131c;
    }
    ctx->pc = 0x191314u;
    {
        const bool branch_taken_0x191314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191314u;
        // 0x191318: 0x43980b  movn        $s3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191314) {
            ctx->pc = 0x191324u;
            goto label_191324;
        }
    }
    ctx->pc = 0x19131Cu;
label_19131c:
    // 0x19131c: 0x0  nop
    ctx->pc = 0x19131cu;
    // NOP
label_191320:
    // 0x191320: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x191320u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_191324:
    // 0x191324: 0x12600024  beqz        $s3, . + 4 + (0x24 << 2)
label_191328:
    if (ctx->pc == 0x191328u) {
        ctx->pc = 0x19132Cu;
        goto label_19132c;
    }
    ctx->pc = 0x191324u;
    {
        const bool branch_taken_0x191324 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x191324) {
            ctx->pc = 0x1913B8u;
            goto label_1913b8;
        }
    }
    ctx->pc = 0x19132Cu;
label_19132c:
    // 0x19132c: 0x8e6200d0  lw          $v0, 0xD0($s3)
    ctx->pc = 0x19132cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
label_191330:
    // 0x191330: 0x8c570000  lw          $s7, 0x0($v0)
    ctx->pc = 0x191330u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_191334:
    // 0x191334: 0x1ae00020  blez        $s7, . + 4 + (0x20 << 2)
label_191338:
    if (ctx->pc == 0x191338u) {
        ctx->pc = 0x191338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191334u;
        // 0x191338: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19133Cu;
        goto label_19133c;
    }
    ctx->pc = 0x191334u;
    {
        const bool branch_taken_0x191334 = (GPR_S64(ctx, 23) <= 0);
        ctx->pc = 0x191338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191334u;
        // 0x191338: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191334) {
            ctx->pc = 0x1913B8u;
            goto label_1913b8;
        }
    }
    ctx->pc = 0x19133Cu;
label_19133c:
    // 0x19133c: 0x8e6300d0  lw          $v1, 0xD0($s3)
    ctx->pc = 0x19133cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
label_191340:
    // 0x191340: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x191340u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_191344:
    // 0x191344: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x191344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_191348:
    // 0x191348: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x191348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19134c:
    // 0x19134c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x19134cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_191350:
    // 0x191350: 0x8c500044  lw          $s0, 0x44($v0)
    ctx->pc = 0x191350u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_191354:
    // 0x191354: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
label_191358:
    if (ctx->pc == 0x191358u) {
        ctx->pc = 0x191358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191354u;
        // 0x191358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19135Cu;
        goto label_19135c;
    }
    ctx->pc = 0x191354u;
    {
        const bool branch_taken_0x191354 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x191358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191354u;
        // 0x191358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191354) {
            ctx->pc = 0x1913A8u;
            goto label_1913a8;
        }
    }
    ctx->pc = 0x19135Cu;
label_19135c:
    // 0x19135c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19135cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_191360:
    // 0x191360: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x191360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_191364:
    // 0x191364: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x191364u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_191368:
    // 0x191368: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x191368u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19136c:
    // 0x19136c: 0xc0401f2  jal         func_1007C8
label_191370:
    if (ctx->pc == 0x191370u) {
        ctx->pc = 0x191370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19136Cu;
        // 0x191370: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191374u;
        goto label_191374;
    }
    ctx->pc = 0x19136Cu;
    SET_GPR_U32(ctx, 31, 0x191374u);
    ctx->pc = 0x191370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19136Cu;
    // 0x191370: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1007C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1007C8u, 0x19136Cu, 0x191374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191374u;
label_191374:
    // 0x191374: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x191374u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_191378:
    // 0x191378: 0xc04015e  jal         func_100578
label_19137c:
    if (ctx->pc == 0x19137Cu) {
        ctx->pc = 0x19137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191378u;
        // 0x19137c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191380u;
        goto label_191380;
    }
    ctx->pc = 0x191378u;
    SET_GPR_U32(ctx, 31, 0x191380u);
    ctx->pc = 0x19137Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191378u;
    // 0x19137c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100578u, 0x191378u, 0x191380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191380u;
label_191380:
    // 0x191380: 0x8fc20054  lw          $v0, 0x54($fp)
    ctx->pc = 0x191380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 84)));
label_191384:
    // 0x191384: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x191384u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_191388:
    // 0x191388: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x191388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_19138c:
    // 0x19138c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_191390:
    if (ctx->pc == 0x191390u) {
        ctx->pc = 0x191394u;
        goto label_191394;
    }
    ctx->pc = 0x19138Cu;
    {
        const bool branch_taken_0x19138c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19138c) {
            ctx->pc = 0x19139Cu;
            goto label_19139c;
        }
    }
    ctx->pc = 0x191394u;
label_191394:
    // 0x191394: 0x10000004  b           . + 4 + (0x4 << 2)
label_191398:
    if (ctx->pc == 0x191398u) {
        ctx->pc = 0x191398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191394u;
        // 0x191398: 0xae00003c  sw          $zero, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19139Cu;
        goto label_19139c;
    }
    ctx->pc = 0x191394u;
    {
        const bool branch_taken_0x191394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191394u;
        // 0x191398: 0xae00003c  sw          $zero, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191394) {
            ctx->pc = 0x1913A8u;
            goto label_1913a8;
        }
    }
    ctx->pc = 0x19139Cu;
label_19139c:
    // 0x19139c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x19139cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1913a0:
    // 0x1913a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1913a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1913a4:
    // 0x1913a4: 0xe600003c  swc1        $f0, 0x3C($s0)
    ctx->pc = 0x1913a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
label_1913a8:
    // 0x1913a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1913a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1913ac:
    // 0x1913ac: 0x237102a  slt         $v0, $s1, $s7
    ctx->pc = 0x1913acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
label_1913b0:
    // 0x1913b0: 0x5440ffe3  bnel        $v0, $zero, . + 4 + (-0x1D << 2)
label_1913b4:
    if (ctx->pc == 0x1913B4u) {
        ctx->pc = 0x1913B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1913B0u;
        // 0x1913b4: 0x8e6300d0  lw          $v1, 0xD0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1913B8u;
        goto label_1913b8;
    }
    ctx->pc = 0x1913B0u;
    {
        const bool branch_taken_0x1913b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1913b0) {
            ctx->pc = 0x1913B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1913B0u;
            // 0x1913b4: 0x8e6300d0  lw          $v1, 0xD0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x191340u;
            if (runtime->eeCheckpointDue(30u)) {
                return;
            }
            goto label_191340;
        }
    }
    ctx->pc = 0x1913B8u;
label_1913b8:
    // 0x1913b8: 0x12c00002  beqz        $s6, . + 4 + (0x2 << 2)
label_1913bc:
    if (ctx->pc == 0x1913BCu) {
        ctx->pc = 0x1913BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1913B8u;
        // 0x1913bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1913C0u;
        goto label_1913c0;
    }
    ctx->pc = 0x1913B8u;
    {
        const bool branch_taken_0x1913b8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1913BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1913B8u;
        // 0x1913bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1913b8) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x1913C0u;
label_1913c0:
    // 0x1913c0: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x1913c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_1913c4:
    // 0x1913c4: 0xae420060  sw          $v0, 0x60($s2)
    ctx->pc = 0x1913c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 2));
label_1913c8:
    // 0x1913c8: 0xae5e0064  sw          $fp, 0x64($s2)
    ctx->pc = 0x1913c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 100), GPR_U32(ctx, 30));
label_1913cc:
    // 0x1913cc: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x1913ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1913d0:
    // 0x1913d0: 0xae430068  sw          $v1, 0x68($s2)
    ctx->pc = 0x1913d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 3));
label_1913d4:
    // 0x1913d4: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x1913d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1913d8:
    // 0x1913d8: 0xae44006c  sw          $a0, 0x6C($s2)
    ctx->pc = 0x1913d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 4));
label_1913dc:
    // 0x1913dc: 0xc0643c8  jal         func_190F20
label_1913e0:
    if (ctx->pc == 0x1913E0u) {
        ctx->pc = 0x1913E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1913DCu;
        // 0x1913e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1913E4u;
        goto label_1913e4;
    }
    ctx->pc = 0x1913DCu;
    SET_GPR_U32(ctx, 31, 0x1913E4u);
    ctx->pc = 0x1913E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1913DCu;
    // 0x1913e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190F20u, 0x1913DCu, 0x1913E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1913E4u;
label_1913e4:
    // 0x1913e4: 0x8e43004c  lw          $v1, 0x4C($s2)
    ctx->pc = 0x1913e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_1913e8:
    // 0x1913e8: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
label_1913ec:
    if (ctx->pc == 0x1913ECu) {
        ctx->pc = 0x1913ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1913E8u;
        // 0x1913ec: 0xe4740028  swc1        $f20, 0x28($v1) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1913F0u;
        goto label_1913f0;
    }
    ctx->pc = 0x1913E8u;
    {
        const bool branch_taken_0x1913e8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1913ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1913E8u;
        // 0x1913ec: 0xe4740028  swc1        $f20, 0x28($v1) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1913e8) {
            ctx->pc = 0x191400u;
            goto label_191400;
        }
    }
    ctx->pc = 0x1913F0u;
label_1913f0:
    // 0x1913f0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1913f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1913f4:
    // 0x1913f4: 0x10000003  b           . + 4 + (0x3 << 2)
label_1913f8:
    if (ctx->pc == 0x1913F8u) {
        ctx->pc = 0x1913F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1913F4u;
        // 0x1913f8: 0x8c4400f4  lw          $a0, 0xF4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1913FCu;
        goto label_1913fc;
    }
    ctx->pc = 0x1913F4u;
    {
        const bool branch_taken_0x1913f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1913F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1913F4u;
        // 0x1913f8: 0x8c4400f4  lw          $a0, 0xF4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1913f4) {
            ctx->pc = 0x191404u;
            goto label_191404;
        }
    }
    ctx->pc = 0x1913FCu;
label_1913fc:
    // 0x1913fc: 0x0  nop
    ctx->pc = 0x1913fcu;
    // NOP
label_191400:
    // 0x191400: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x191400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_191404:
    // 0x191404: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x191404u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_191408:
    // 0x191408: 0xac640030  sw          $a0, 0x30($v1)
    ctx->pc = 0x191408u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 4));
label_19140c:
    // 0x19140c: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x19140cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
label_191410:
    // 0x191410: 0x24a3e848  addiu       $v1, $a1, -0x17B8
    ctx->pc = 0x191410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961224));
label_191414:
    // 0x191414: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x191414u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_191418:
    // 0x191418: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x191418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19141c:
    // 0x19141c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19141cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_191420:
    // 0x191420: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x191420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_191424:
    // 0x191424: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x191424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_191428:
    // 0x191428: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x191428u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_19142c:
    // 0x19142c: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x19142cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_191430:
    // 0x191430: 0x40f809  jalr        $v0
label_191434:
    if (ctx->pc == 0x191434u) {
        ctx->pc = 0x191434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191430u;
        // 0x191434: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191438u;
        goto label_191438;
    }
    ctx->pc = 0x191430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191438u);
        ctx->pc = 0x191434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191430u;
        // 0x191434: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191430u, 0x191438u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191438u;
label_191438:
    // 0x191438: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x191438u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_19143c:
    // 0x19143c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x19143cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_191440:
    // 0x191440: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x191440u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_191444:
    // 0x191444: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x191444u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_191448:
    // 0x191448: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x191448u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_19144c:
    // 0x19144c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x19144cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_191450:
    // 0x191450: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x191450u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_191454:
    // 0x191454: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x191454u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_191458:
    // 0x191458: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x191458u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_19145c:
    // 0x19145c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x19145cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_191460:
    // 0x191460: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x191460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_191464:
    // 0x191464: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x191464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_191468:
    // 0x191468: 0x3e00008  jr          $ra
label_19146c:
    if (ctx->pc == 0x19146Cu) {
        ctx->pc = 0x19146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191468u;
        // 0x19146c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191470u;
        goto label_fallthrough_0x191468;
    }
    ctx->pc = 0x191468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191468u;
        // 0x19146c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x191468:
    ctx->pc = 0x191470u;
}
