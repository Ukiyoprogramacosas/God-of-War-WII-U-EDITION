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

// Function: func_00251188
// Address: 0x251188 - 0x2514e0
void func_00251188_0x251188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00251188_0x251188");
#endif

    switch (ctx->pc) {
        case 0x251188u: goto label_251188;
        case 0x25118cu: goto label_25118c;
        case 0x251190u: goto label_251190;
        case 0x251194u: goto label_251194;
        case 0x251198u: goto label_251198;
        case 0x25119cu: goto label_25119c;
        case 0x2511a0u: goto label_2511a0;
        case 0x2511a4u: goto label_2511a4;
        case 0x2511a8u: goto label_2511a8;
        case 0x2511acu: goto label_2511ac;
        case 0x2511b0u: goto label_2511b0;
        case 0x2511b4u: goto label_2511b4;
        case 0x2511b8u: goto label_2511b8;
        case 0x2511bcu: goto label_2511bc;
        case 0x2511c0u: goto label_2511c0;
        case 0x2511c4u: goto label_2511c4;
        case 0x2511c8u: goto label_2511c8;
        case 0x2511ccu: goto label_2511cc;
        case 0x2511d0u: goto label_2511d0;
        case 0x2511d4u: goto label_2511d4;
        case 0x2511d8u: goto label_2511d8;
        case 0x2511dcu: goto label_2511dc;
        case 0x2511e0u: goto label_2511e0;
        case 0x2511e4u: goto label_2511e4;
        case 0x2511e8u: goto label_2511e8;
        case 0x2511ecu: goto label_2511ec;
        case 0x2511f0u: goto label_2511f0;
        case 0x2511f4u: goto label_2511f4;
        case 0x2511f8u: goto label_2511f8;
        case 0x2511fcu: goto label_2511fc;
        case 0x251200u: goto label_251200;
        case 0x251204u: goto label_251204;
        case 0x251208u: goto label_251208;
        case 0x25120cu: goto label_25120c;
        case 0x251210u: goto label_251210;
        case 0x251214u: goto label_251214;
        case 0x251218u: goto label_251218;
        case 0x25121cu: goto label_25121c;
        case 0x251220u: goto label_251220;
        case 0x251224u: goto label_251224;
        case 0x251228u: goto label_251228;
        case 0x25122cu: goto label_25122c;
        case 0x251230u: goto label_251230;
        case 0x251234u: goto label_251234;
        case 0x251238u: goto label_251238;
        case 0x25123cu: goto label_25123c;
        case 0x251240u: goto label_251240;
        case 0x251244u: goto label_251244;
        case 0x251248u: goto label_251248;
        case 0x25124cu: goto label_25124c;
        case 0x251250u: goto label_251250;
        case 0x251254u: goto label_251254;
        case 0x251258u: goto label_251258;
        case 0x25125cu: goto label_25125c;
        case 0x251260u: goto label_251260;
        case 0x251264u: goto label_251264;
        case 0x251268u: goto label_251268;
        case 0x25126cu: goto label_25126c;
        case 0x251270u: goto label_251270;
        case 0x251274u: goto label_251274;
        case 0x251278u: goto label_251278;
        case 0x25127cu: goto label_25127c;
        case 0x251280u: goto label_251280;
        case 0x251284u: goto label_251284;
        case 0x251288u: goto label_251288;
        case 0x25128cu: goto label_25128c;
        case 0x251290u: goto label_251290;
        case 0x251294u: goto label_251294;
        case 0x251298u: goto label_251298;
        case 0x25129cu: goto label_25129c;
        case 0x2512a0u: goto label_2512a0;
        case 0x2512a4u: goto label_2512a4;
        case 0x2512a8u: goto label_2512a8;
        case 0x2512acu: goto label_2512ac;
        case 0x2512b0u: goto label_2512b0;
        case 0x2512b4u: goto label_2512b4;
        case 0x2512b8u: goto label_2512b8;
        case 0x2512bcu: goto label_2512bc;
        case 0x2512c0u: goto label_2512c0;
        case 0x2512c4u: goto label_2512c4;
        case 0x2512c8u: goto label_2512c8;
        case 0x2512ccu: goto label_2512cc;
        case 0x2512d0u: goto label_2512d0;
        case 0x2512d4u: goto label_2512d4;
        case 0x2512d8u: goto label_2512d8;
        case 0x2512dcu: goto label_2512dc;
        case 0x2512e0u: goto label_2512e0;
        case 0x2512e4u: goto label_2512e4;
        case 0x2512e8u: goto label_2512e8;
        case 0x2512ecu: goto label_2512ec;
        case 0x2512f0u: goto label_2512f0;
        case 0x2512f4u: goto label_2512f4;
        case 0x2512f8u: goto label_2512f8;
        case 0x2512fcu: goto label_2512fc;
        case 0x251300u: goto label_251300;
        case 0x251304u: goto label_251304;
        case 0x251308u: goto label_251308;
        case 0x25130cu: goto label_25130c;
        case 0x251310u: goto label_251310;
        case 0x251314u: goto label_251314;
        case 0x251318u: goto label_251318;
        case 0x25131cu: goto label_25131c;
        case 0x251320u: goto label_251320;
        case 0x251324u: goto label_251324;
        case 0x251328u: goto label_251328;
        case 0x25132cu: goto label_25132c;
        case 0x251330u: goto label_251330;
        case 0x251334u: goto label_251334;
        case 0x251338u: goto label_251338;
        case 0x25133cu: goto label_25133c;
        case 0x251340u: goto label_251340;
        case 0x251344u: goto label_251344;
        case 0x251348u: goto label_251348;
        case 0x25134cu: goto label_25134c;
        case 0x251350u: goto label_251350;
        case 0x251354u: goto label_251354;
        case 0x251358u: goto label_251358;
        case 0x25135cu: goto label_25135c;
        case 0x251360u: goto label_251360;
        case 0x251364u: goto label_251364;
        case 0x251368u: goto label_251368;
        case 0x25136cu: goto label_25136c;
        case 0x251370u: goto label_251370;
        case 0x251374u: goto label_251374;
        case 0x251378u: goto label_251378;
        case 0x25137cu: goto label_25137c;
        case 0x251380u: goto label_251380;
        case 0x251384u: goto label_251384;
        case 0x251388u: goto label_251388;
        case 0x25138cu: goto label_25138c;
        case 0x251390u: goto label_251390;
        case 0x251394u: goto label_251394;
        case 0x251398u: goto label_251398;
        case 0x25139cu: goto label_25139c;
        case 0x2513a0u: goto label_2513a0;
        case 0x2513a4u: goto label_2513a4;
        case 0x2513a8u: goto label_2513a8;
        case 0x2513acu: goto label_2513ac;
        case 0x2513b0u: goto label_2513b0;
        case 0x2513b4u: goto label_2513b4;
        case 0x2513b8u: goto label_2513b8;
        case 0x2513bcu: goto label_2513bc;
        case 0x2513c0u: goto label_2513c0;
        case 0x2513c4u: goto label_2513c4;
        case 0x2513c8u: goto label_2513c8;
        case 0x2513ccu: goto label_2513cc;
        case 0x2513d0u: goto label_2513d0;
        case 0x2513d4u: goto label_2513d4;
        case 0x2513d8u: goto label_2513d8;
        case 0x2513dcu: goto label_2513dc;
        case 0x2513e0u: goto label_2513e0;
        case 0x2513e4u: goto label_2513e4;
        case 0x2513e8u: goto label_2513e8;
        case 0x2513ecu: goto label_2513ec;
        case 0x2513f0u: goto label_2513f0;
        case 0x2513f4u: goto label_2513f4;
        case 0x2513f8u: goto label_2513f8;
        case 0x2513fcu: goto label_2513fc;
        case 0x251400u: goto label_251400;
        case 0x251404u: goto label_251404;
        case 0x251408u: goto label_251408;
        case 0x25140cu: goto label_25140c;
        case 0x251410u: goto label_251410;
        case 0x251414u: goto label_251414;
        case 0x251418u: goto label_251418;
        case 0x25141cu: goto label_25141c;
        case 0x251420u: goto label_251420;
        case 0x251424u: goto label_251424;
        case 0x251428u: goto label_251428;
        case 0x25142cu: goto label_25142c;
        case 0x251430u: goto label_251430;
        case 0x251434u: goto label_251434;
        case 0x251438u: goto label_251438;
        case 0x25143cu: goto label_25143c;
        case 0x251440u: goto label_251440;
        case 0x251444u: goto label_251444;
        case 0x251448u: goto label_251448;
        case 0x25144cu: goto label_25144c;
        case 0x251450u: goto label_251450;
        case 0x251454u: goto label_251454;
        case 0x251458u: goto label_251458;
        case 0x25145cu: goto label_25145c;
        case 0x251460u: goto label_251460;
        case 0x251464u: goto label_251464;
        case 0x251468u: goto label_251468;
        case 0x25146cu: goto label_25146c;
        case 0x251470u: goto label_251470;
        case 0x251474u: goto label_251474;
        case 0x251478u: goto label_251478;
        case 0x25147cu: goto label_25147c;
        case 0x251480u: goto label_251480;
        case 0x251484u: goto label_251484;
        case 0x251488u: goto label_251488;
        case 0x25148cu: goto label_25148c;
        case 0x251490u: goto label_251490;
        case 0x251494u: goto label_251494;
        case 0x251498u: goto label_251498;
        case 0x25149cu: goto label_25149c;
        case 0x2514a0u: goto label_2514a0;
        case 0x2514a4u: goto label_2514a4;
        case 0x2514a8u: goto label_2514a8;
        case 0x2514acu: goto label_2514ac;
        case 0x2514b0u: goto label_2514b0;
        case 0x2514b4u: goto label_2514b4;
        case 0x2514b8u: goto label_2514b8;
        case 0x2514bcu: goto label_2514bc;
        case 0x2514c0u: goto label_2514c0;
        case 0x2514c4u: goto label_2514c4;
        case 0x2514c8u: goto label_2514c8;
        case 0x2514ccu: goto label_2514cc;
        case 0x2514d0u: goto label_2514d0;
        case 0x2514d4u: goto label_2514d4;
        case 0x2514d8u: goto label_2514d8;
        case 0x2514dcu: goto label_2514dc;
        default: break;
    }

    ctx->pc = 0x251188u;

label_251188:
    // 0x251188: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x251188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_25118c:
    // 0x25118c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x25118cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_251190:
    // 0x251190: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x251190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_251194:
    // 0x251194: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x251194u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_251198:
    // 0x251198: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x251198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_25119c:
    // 0x25119c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x25119cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2511a0:
    // 0x2511a0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2511a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2511a4:
    // 0x2511a4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2511a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2511a8:
    // 0x2511a8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2511a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2511ac:
    // 0x2511ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2511acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2511b0:
    // 0x2511b0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2511b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_2511b4:
    // 0x2511b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2511b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2511b8:
    // 0x2511b8: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x2511b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_2511bc:
    // 0x2511bc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2511bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2511c0:
    // 0x2511c0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2511c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2511c4:
    // 0x2511c4: 0x40f809  jalr        $v0
label_2511c8:
    if (ctx->pc == 0x2511C8u) {
        ctx->pc = 0x2511C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2511C4u;
        // 0x2511c8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2511CCu;
        goto label_2511cc;
    }
    ctx->pc = 0x2511C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2511CCu);
        ctx->pc = 0x2511C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2511C4u;
        // 0x2511c8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2511C4u, 0x2511CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2511CCu;
label_2511cc:
    // 0x2511cc: 0x8ea60030  lw          $a2, 0x30($s5)
    ctx->pc = 0x2511ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_2511d0:
    // 0x2511d0: 0x24c70034  addiu       $a3, $a2, 0x34
    ctx->pc = 0x2511d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 52));
label_2511d4:
    // 0x2511d4: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x2511d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2511d8:
    // 0x2511d8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x2511d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_2511dc:
    // 0x2511dc: 0x54a2000a  bnel        $a1, $v0, . + 4 + (0xA << 2)
label_2511e0:
    if (ctx->pc == 0x2511E0u) {
        ctx->pc = 0x2511E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2511DCu;
        // 0x2511e0: 0x8cc30034  lw          $v1, 0x34($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2511E4u;
        goto label_2511e4;
    }
    ctx->pc = 0x2511DCu;
    {
        const bool branch_taken_0x2511dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2511dc) {
            ctx->pc = 0x2511E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2511DCu;
            // 0x2511e0: 0x8cc30034  lw          $v1, 0x34($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251208u;
            goto label_251208;
        }
    }
    ctx->pc = 0x2511E4u;
label_2511e4:
    // 0x2511e4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2511e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2511e8:
    // 0x2511e8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2511e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2511ec:
    // 0x2511ec: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x2511ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_2511f0:
    // 0x2511f0: 0x8cc30024  lw          $v1, 0x24($a2)
    ctx->pc = 0x2511f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_2511f4:
    // 0x2511f4: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x2511f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2511f8:
    // 0x2511f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2511f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2511fc:
    // 0x2511fc: 0x1000000a  b           . + 4 + (0xA << 2)
label_251200:
    if (ctx->pc == 0x251200u) {
        ctx->pc = 0x251200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2511FCu;
        // 0x251200: 0x8c670004  lw          $a3, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251204u;
        goto label_251204;
    }
    ctx->pc = 0x2511FCu;
    {
        const bool branch_taken_0x2511fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2511FCu;
        // 0x251200: 0x8c670004  lw          $a3, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2511fc) {
            ctx->pc = 0x251228u;
            goto label_251228;
        }
    }
    ctx->pc = 0x251204u;
label_251204:
    // 0x251204: 0x0  nop
    ctx->pc = 0x251204u;
    // NOP
label_251208:
    // 0x251208: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x251208u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_25120c:
    // 0x25120c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25120cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_251210:
    // 0x251210: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x251210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_251214:
    // 0x251214: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x251214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_251218:
    // 0x251218: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x251218u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
label_25121c:
    // 0x25121c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25121cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_251220:
    // 0x251220: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x251220u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_251224:
    // 0x251224: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x251224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_251228:
    // 0x251228: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x251228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25122c:
    // 0x25122c: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_251230:
    if (ctx->pc == 0x251230u) {
        ctx->pc = 0x251230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25122Cu;
        // 0x251230: 0x8cc30044  lw          $v1, 0x44($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251234u;
        goto label_251234;
    }
    ctx->pc = 0x25122Cu;
    {
        const bool branch_taken_0x25122c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25122c) {
            ctx->pc = 0x251230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25122Cu;
            // 0x251230: 0x8cc30044  lw          $v1, 0x44($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251268u;
            goto label_251268;
        }
    }
    ctx->pc = 0x251234u;
label_251234:
    // 0x251234: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x251234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_251238:
    // 0x251238: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x251238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_25123c:
    // 0x25123c: 0x8cc40024  lw          $a0, 0x24($a2)
    ctx->pc = 0x25123cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_251240:
    // 0x251240: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x251240u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_251244:
    // 0x251244: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x251244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_251248:
    // 0x251248: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x251248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_25124c:
    // 0x25124c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x25124cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_251250:
    // 0x251250: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x251250u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_251254:
    // 0x251254: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x251254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_251258:
    // 0x251258: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x251258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_25125c:
    // 0x25125c: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x25125cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_251260:
    // 0x251260: 0x10000009  b           . + 4 + (0x9 << 2)
label_251264:
    if (ctx->pc == 0x251264u) {
        ctx->pc = 0x251264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251260u;
        // 0x251264: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251268u;
        goto label_251268;
    }
    ctx->pc = 0x251260u;
    {
        const bool branch_taken_0x251260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251260u;
        // 0x251264: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251260) {
            ctx->pc = 0x251288u;
            goto label_251288;
        }
    }
    ctx->pc = 0x251268u;
label_251268:
    // 0x251268: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x251268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_25126c:
    // 0x25126c: 0x8cc20024  lw          $v0, 0x24($a2)
    ctx->pc = 0x25126cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_251270:
    // 0x251270: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x251270u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_251274:
    // 0x251274: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x251274u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_251278:
    // 0x251278: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25127c:
    // 0x25127c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25127cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_251280:
    // 0x251280: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x251280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_251284:
    // 0x251284: 0xac920000  sw          $s2, 0x0($a0)
    ctx->pc = 0x251284u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 18));
label_251288:
    // 0x251288: 0xae47001c  sw          $a3, 0x1C($s2)
    ctx->pc = 0x251288u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 7));
label_25128c:
    // 0x25128c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x25128cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_251290:
    // 0x251290: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x251290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_251294:
    // 0x251294: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x251294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_251298:
    // 0x251298: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x251298u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_25129c:
    // 0x25129c: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x25129cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_2512a0:
    // 0x2512a0: 0x40f809  jalr        $v0
label_2512a4:
    if (ctx->pc == 0x2512A4u) {
        ctx->pc = 0x2512A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2512A0u;
        // 0x2512a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2512A8u;
        goto label_2512a8;
    }
    ctx->pc = 0x2512A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2512A8u);
        ctx->pc = 0x2512A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2512A0u;
        // 0x2512a4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2512A0u, 0x2512A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2512A8u;
label_2512a8:
    // 0x2512a8: 0x96a30006  lhu         $v1, 0x6($s5)
    ctx->pc = 0x2512a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
label_2512ac:
    // 0x2512ac: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x2512acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_2512b0:
    // 0x2512b0: 0xae420088  sw          $v0, 0x88($s2)
    ctx->pc = 0x2512b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 2));
label_2512b4:
    // 0x2512b4: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
label_2512b8:
    if (ctx->pc == 0x2512B8u) {
        ctx->pc = 0x2512B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2512B4u;
        // 0x2512b8: 0xa6430006  sh          $v1, 0x6($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2512BCu;
        goto label_2512bc;
    }
    ctx->pc = 0x2512B4u;
    {
        const bool branch_taken_0x2512b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2512B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2512B4u;
        // 0x2512b8: 0xa6430006  sh          $v1, 0x6($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2512b4) {
            ctx->pc = 0x2512C0u;
            goto label_2512c0;
        }
    }
    ctx->pc = 0x2512BCu;
label_2512bc:
    // 0x2512bc: 0xae720018  sw          $s2, 0x18($s3)
    ctx->pc = 0x2512bcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 18));
label_2512c0:
    // 0x2512c0: 0xae53007c  sw          $s3, 0x7C($s2)
    ctx->pc = 0x2512c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 124), GPR_U32(ctx, 19));
label_2512c4:
    // 0x2512c4: 0x8262001c  lb          $v0, 0x1C($s3)
    ctx->pc = 0x2512c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 28)));
label_2512c8:
    // 0x2512c8: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_2512cc:
    if (ctx->pc == 0x2512CCu) {
        ctx->pc = 0x2512CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2512C8u;
        // 0x2512cc: 0x2670001c  addiu       $s0, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2512D0u;
        goto label_2512d0;
    }
    ctx->pc = 0x2512C8u;
    {
        const bool branch_taken_0x2512c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2512CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2512C8u;
        // 0x2512cc: 0x2670001c  addiu       $s0, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2512c8) {
            ctx->pc = 0x251388u;
            goto label_251388;
        }
    }
    ctx->pc = 0x2512D0u;
label_2512d0:
    // 0x2512d0: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x2512d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_2512d4:
    // 0x2512d4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2512d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2512d8:
    // 0x2512d8: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x2512d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_2512dc:
    // 0x2512dc: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x2512dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_2512e0:
    // 0x2512e0: 0x40f809  jalr        $v0
label_2512e4:
    if (ctx->pc == 0x2512E4u) {
        ctx->pc = 0x2512E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2512E0u;
        // 0x2512e4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2512E8u;
        goto label_2512e8;
    }
    ctx->pc = 0x2512E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2512E8u);
        ctx->pc = 0x2512E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2512E0u;
        // 0x2512e4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2512E0u, 0x2512E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2512E8u;
label_2512e8:
    // 0x2512e8: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
label_2512ec:
    if (ctx->pc == 0x2512ECu) {
        ctx->pc = 0x2512ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2512E8u;
        // 0x2512ec: 0x8e740004  lw          $s4, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2512F0u;
        goto label_2512f0;
    }
    ctx->pc = 0x2512E8u;
    {
        const bool branch_taken_0x2512e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2512e8) {
            ctx->pc = 0x2512ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2512E8u;
            // 0x2512ec: 0x8e740004  lw          $s4, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25138Cu;
            goto label_25138c;
        }
    }
    ctx->pc = 0x2512F0u;
label_2512f0:
    // 0x2512f0: 0x8263001c  lb          $v1, 0x1C($s3)
    ctx->pc = 0x2512f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 28)));
label_2512f4:
    // 0x2512f4: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2512f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2512f8:
    // 0x2512f8: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
label_2512fc:
    if (ctx->pc == 0x2512FCu) {
        ctx->pc = 0x2512FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2512F8u;
        // 0x2512fc: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251300u;
        goto label_251300;
    }
    ctx->pc = 0x2512F8u;
    {
        const bool branch_taken_0x2512f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2512FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2512F8u;
        // 0x2512fc: 0x3c04002c  lui         $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2512f8) {
            ctx->pc = 0x251340u;
            goto label_251340;
        }
    }
    ctx->pc = 0x251300u;
label_251300:
    // 0x251300: 0x8ea20030  lw          $v0, 0x30($s5)
    ctx->pc = 0x251300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_251304:
    // 0x251304: 0x24420048  addiu       $v0, $v0, 0x48
    ctx->pc = 0x251304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
label_251308:
    // 0x251308: 0x8c430080  lw          $v1, 0x80($v0)
    ctx->pc = 0x251308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
label_25130c:
    // 0x25130c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25130cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_251310:
    // 0x251310: 0x8c847910  lw          $a0, 0x7910($a0)
    ctx->pc = 0x251310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 30992)));
label_251314:
    // 0x251314: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_251318:
    // 0x251318: 0xc04f684  jal         func_13DA10
label_25131c:
    if (ctx->pc == 0x25131Cu) {
        ctx->pc = 0x25131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251318u;
        // 0x25131c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251320u;
        goto label_251320;
    }
    ctx->pc = 0x251318u;
    SET_GPR_U32(ctx, 31, 0x251320u);
    ctx->pc = 0x25131Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251318u;
    // 0x25131c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x251318u, 0x251320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251320u;
label_251320:
    // 0x251320: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x251320u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_251324:
    // 0x251324: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x251324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_251328:
    // 0x251328: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x251328u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_25132c:
    // 0x25132c: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x25132cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
label_251330:
    // 0x251330: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x251330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_251334:
    // 0x251334: 0xae020080  sw          $v0, 0x80($s0)
    ctx->pc = 0x251334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
label_251338:
    // 0x251338: 0x10000011  b           . + 4 + (0x11 << 2)
label_25133c:
    if (ctx->pc == 0x25133Cu) {
        ctx->pc = 0x25133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251338u;
        // 0x25133c: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251340u;
        goto label_251340;
    }
    ctx->pc = 0x251338u;
    {
        const bool branch_taken_0x251338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251338u;
        // 0x25133c: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251338) {
            ctx->pc = 0x251380u;
            goto label_251380;
        }
    }
    ctx->pc = 0x251340u;
label_251340:
    // 0x251340: 0xc05e996  jal         func_17A658
label_251344:
    if (ctx->pc == 0x251344u) {
        ctx->pc = 0x251344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251340u;
        // 0x251344: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251348u;
        goto label_251348;
    }
    ctx->pc = 0x251340u;
    SET_GPR_U32(ctx, 31, 0x251348u);
    ctx->pc = 0x251344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251340u;
    // 0x251344: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x251340u, 0x251348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251348u;
label_251348:
    // 0x251348: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_25134c:
    if (ctx->pc == 0x25134Cu) {
        ctx->pc = 0x25134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251348u;
        // 0x25134c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251350u;
        goto label_251350;
    }
    ctx->pc = 0x251348u;
    {
        const bool branch_taken_0x251348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251348u;
        // 0x25134c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251348) {
            ctx->pc = 0x251354u;
            goto label_251354;
        }
    }
    ctx->pc = 0x251350u;
label_251350:
    // 0x251350: 0x8c510018  lw          $s1, 0x18($v0)
    ctx->pc = 0x251350u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_251354:
    // 0x251354: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x251354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_251358:
    // 0x251358: 0x26300080  addiu       $s0, $s1, 0x80
    ctx->pc = 0x251358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
label_25135c:
    // 0x25135c: 0xc04f684  jal         func_13DA10
label_251360:
    if (ctx->pc == 0x251360u) {
        ctx->pc = 0x251360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25135Cu;
        // 0x251360: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251364u;
        goto label_251364;
    }
    ctx->pc = 0x25135Cu;
    SET_GPR_U32(ctx, 31, 0x251364u);
    ctx->pc = 0x251360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25135Cu;
    // 0x251360: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x25135Cu, 0x251364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251364u;
label_251364:
    // 0x251364: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x251364u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_251368:
    // 0x251368: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x251368u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_25136c:
    // 0x25136c: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x25136cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
label_251370:
    // 0x251370: 0x8e230080  lw          $v1, 0x80($s1)
    ctx->pc = 0x251370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
label_251374:
    // 0x251374: 0xae220080  sw          $v0, 0x80($s1)
    ctx->pc = 0x251374u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 2));
label_251378:
    // 0x251378: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x251378u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_25137c:
    // 0x25137c: 0x0  nop
    ctx->pc = 0x25137cu;
    // NOP
label_251380:
    // 0x251380: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x251380u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_251384:
    // 0x251384: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x251384u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_251388:
    // 0x251388: 0x8e740004  lw          $s4, 0x4($s3)
    ctx->pc = 0x251388u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_25138c:
    // 0x25138c: 0x12800049  beqz        $s4, . + 4 + (0x49 << 2)
label_251390:
    if (ctx->pc == 0x251390u) {
        ctx->pc = 0x251390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25138Cu;
        // 0x251390: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251394u;
        goto label_251394;
    }
    ctx->pc = 0x25138Cu;
    {
        const bool branch_taken_0x25138c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x251390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25138Cu;
        // 0x251390: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25138c) {
            ctx->pc = 0x2514B4u;
            goto label_2514b4;
        }
    }
    ctx->pc = 0x251394u;
label_251394:
    // 0x251394: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x251394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_251398:
    // 0x251398: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x251398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_25139c:
    // 0x25139c: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x25139cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_2513a0:
    // 0x2513a0: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x2513a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_2513a4:
    // 0x2513a4: 0x40f809  jalr        $v0
label_2513a8:
    if (ctx->pc == 0x2513A8u) {
        ctx->pc = 0x2513A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2513A4u;
        // 0x2513a8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2513ACu;
        goto label_2513ac;
    }
    ctx->pc = 0x2513A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2513ACu);
        ctx->pc = 0x2513A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2513A4u;
        // 0x2513a8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2513A4u, 0x2513ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2513ACu;
label_2513ac:
    // 0x2513ac: 0x8e930000  lw          $s3, 0x0($s4)
    ctx->pc = 0x2513acu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2513b0:
    // 0x2513b0: 0x5274003b  beql        $s3, $s4, . + 4 + (0x3B << 2)
label_2513b4:
    if (ctx->pc == 0x2513B4u) {
        ctx->pc = 0x2513B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2513B0u;
        // 0x2513b4: 0x8ea30030  lw          $v1, 0x30($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2513B8u;
        goto label_2513b8;
    }
    ctx->pc = 0x2513B0u;
    {
        const bool branch_taken_0x2513b0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 20));
        if (branch_taken_0x2513b0) {
            ctx->pc = 0x2513B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2513B0u;
            // 0x2513b4: 0x8ea30030  lw          $v1, 0x30($s5) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2514A0u;
            goto label_2514a0;
        }
    }
    ctx->pc = 0x2513B8u;
label_2513b8:
    // 0x2513b8: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x2513b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2513bc:
    // 0x2513bc: 0x0  nop
    ctx->pc = 0x2513bcu;
    // NOP
label_2513c0:
    // 0x2513c0: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2513c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2513c4:
    // 0x2513c4: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x2513c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_2513c8:
    // 0x2513c8: 0x2476e848  addiu       $s6, $v1, -0x17B8
    ctx->pc = 0x2513c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_2513cc:
    // 0x2513cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2513ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2513d0:
    // 0x2513d0: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x2513d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_2513d4:
    // 0x2513d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2513d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2513d8:
    // 0x2513d8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2513d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2513dc:
    // 0x2513dc: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x2513dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_2513e0:
    // 0x2513e0: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x2513e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_2513e4:
    // 0x2513e4: 0x40f809  jalr        $v0
label_2513e8:
    if (ctx->pc == 0x2513E8u) {
        ctx->pc = 0x2513E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2513E4u;
        // 0x2513e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2513ECu;
        goto label_2513ec;
    }
    ctx->pc = 0x2513E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2513ECu);
        ctx->pc = 0x2513E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2513E4u;
        // 0x2513e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2513E4u, 0x2513ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2513ECu;
label_2513ec:
    // 0x2513ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2513ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2513f0:
    // 0x2513f0: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x2513f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2513f4:
    // 0x2513f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2513f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2513f8:
    // 0x2513f8: 0x440000d  bltz        $v0, . + 4 + (0xD << 2)
label_2513fc:
    if (ctx->pc == 0x2513FCu) {
        ctx->pc = 0x2513FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2513F8u;
        // 0x2513fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251400u;
        goto label_251400;
    }
    ctx->pc = 0x2513F8u;
    {
        const bool branch_taken_0x2513f8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x2513FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2513F8u;
        // 0x2513fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2513f8) {
            ctx->pc = 0x251430u;
            goto label_251430;
        }
    }
    ctx->pc = 0x251400u;
label_251400:
    // 0x251400: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x251400u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_251404:
    // 0x251404: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x251404u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_251408:
    // 0x251408: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x251408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_25140c:
    // 0x25140c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x25140cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_251410:
    // 0x251410: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x251410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_251414:
    // 0x251414: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x251414u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_251418:
    // 0x251418: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x251418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_25141c:
    // 0x25141c: 0x40f809  jalr        $v0
label_251420:
    if (ctx->pc == 0x251420u) {
        ctx->pc = 0x251420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25141Cu;
        // 0x251420: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251424u;
        goto label_251424;
    }
    ctx->pc = 0x25141Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x251424u);
        ctx->pc = 0x251420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25141Cu;
        // 0x251420: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25141Cu, 0x251424u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x251424u;
label_251424:
    // 0x251424: 0x1000001b  b           . + 4 + (0x1B << 2)
label_251428:
    if (ctx->pc == 0x251428u) {
        ctx->pc = 0x251428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251424u;
        // 0x251428: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25142Cu;
        goto label_25142c;
    }
    ctx->pc = 0x251424u;
    {
        const bool branch_taken_0x251424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251424u;
        // 0x251428: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251424) {
            ctx->pc = 0x251494u;
            goto label_251494;
        }
    }
    ctx->pc = 0x25142Cu;
label_25142c:
    // 0x25142c: 0x0  nop
    ctx->pc = 0x25142cu;
    // NOP
label_251430:
    // 0x251430: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x251430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_251434:
    // 0x251434: 0x26500080  addiu       $s0, $s2, 0x80
    ctx->pc = 0x251434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
label_251438:
    // 0x251438: 0xc04f684  jal         func_13DA10
label_25143c:
    if (ctx->pc == 0x25143Cu) {
        ctx->pc = 0x25143Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251438u;
        // 0x25143c: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251440u;
        goto label_251440;
    }
    ctx->pc = 0x251438u;
    SET_GPR_U32(ctx, 31, 0x251440u);
    ctx->pc = 0x25143Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251438u;
    // 0x25143c: 0x8c447910  lw          $a0, 0x7910($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x251438u, 0x251440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251440u;
label_251440:
    // 0x251440: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x251440u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_251444:
    // 0x251444: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x251444u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_251448:
    // 0x251448: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x251448u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
label_25144c:
    // 0x25144c: 0x8e430080  lw          $v1, 0x80($s2)
    ctx->pc = 0x25144cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
label_251450:
    // 0x251450: 0xae420080  sw          $v0, 0x80($s2)
    ctx->pc = 0x251450u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 128), GPR_U32(ctx, 2));
label_251454:
    // 0x251454: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x251454u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_251458:
    // 0x251458: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x251458u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_25145c:
    // 0x25145c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x25145cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_251460:
    // 0x251460: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x251460u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_251464:
    // 0x251464: 0x96a20002  lhu         $v0, 0x2($s5)
    ctx->pc = 0x251464u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
label_251468:
    // 0x251468: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_25146c:
    if (ctx->pc == 0x25146Cu) {
        ctx->pc = 0x25146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251468u;
        // 0x25146c: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251470u;
        goto label_251470;
    }
    ctx->pc = 0x251468u;
    {
        const bool branch_taken_0x251468 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251468u;
        // 0x25146c: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251468) {
            ctx->pc = 0x251490u;
            goto label_251490;
        }
    }
    ctx->pc = 0x251470u;
label_251470:
    // 0x251470: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x251470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_251474:
    // 0x251474: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x251474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_251478:
    // 0x251478: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x251478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25147c:
    // 0x25147c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x25147cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_251480:
    // 0x251480: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x251480u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_251484:
    // 0x251484: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x251484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_251488:
    // 0x251488: 0x40f809  jalr        $v0
label_25148c:
    if (ctx->pc == 0x25148Cu) {
        ctx->pc = 0x25148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251488u;
        // 0x25148c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251490u;
        goto label_251490;
    }
    ctx->pc = 0x251488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x251490u);
        ctx->pc = 0x25148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251488u;
        // 0x25148c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251488u, 0x251490u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x251490u;
label_251490:
    // 0x251490: 0x8e730000  lw          $s3, 0x0($s3)
    ctx->pc = 0x251490u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_251494:
    // 0x251494: 0x5674ffca  bnel        $s3, $s4, . + 4 + (-0x36 << 2)
label_251498:
    if (ctx->pc == 0x251498u) {
        ctx->pc = 0x251498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251494u;
        // 0x251498: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25149Cu;
        goto label_25149c;
    }
    ctx->pc = 0x251494u;
    {
        const bool branch_taken_0x251494 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 20));
        if (branch_taken_0x251494) {
            ctx->pc = 0x251498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251494u;
            // 0x251498: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2513C0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2513c0;
        }
    }
    ctx->pc = 0x25149Cu;
label_25149c:
    // 0x25149c: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x25149cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_2514a0:
    // 0x2514a0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2514a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2514a4:
    // 0x2514a4: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x2514a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_2514a8:
    // 0x2514a8: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x2514a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_2514ac:
    // 0x2514ac: 0x40f809  jalr        $v0
label_2514b0:
    if (ctx->pc == 0x2514B0u) {
        ctx->pc = 0x2514B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2514ACu;
        // 0x2514b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2514B4u;
        goto label_2514b4;
    }
    ctx->pc = 0x2514ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2514B4u);
        ctx->pc = 0x2514B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2514ACu;
        // 0x2514b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2514ACu, 0x2514B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2514B4u;
label_2514b4:
    // 0x2514b4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2514b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2514b8:
    // 0x2514b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2514b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2514bc:
    // 0x2514bc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2514bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2514c0:
    // 0x2514c0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2514c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2514c4:
    // 0x2514c4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2514c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2514c8:
    // 0x2514c8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2514c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2514cc:
    // 0x2514cc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2514ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2514d0:
    // 0x2514d0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x2514d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2514d4:
    // 0x2514d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2514d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2514d8:
    // 0x2514d8: 0x3e00008  jr          $ra
label_2514dc:
    if (ctx->pc == 0x2514DCu) {
        ctx->pc = 0x2514DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2514D8u;
        // 0x2514dc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2514E0u;
        goto label_fallthrough_0x2514d8;
    }
    ctx->pc = 0x2514D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2514DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2514D8u;
        // 0x2514dc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2514D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2514d8:
    ctx->pc = 0x2514E0u;
}
