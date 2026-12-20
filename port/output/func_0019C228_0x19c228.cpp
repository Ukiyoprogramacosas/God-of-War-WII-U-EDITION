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

// Function: func_0019C228
// Address: 0x19c228 - 0x19c4b8
void func_0019C228_0x19c228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019C228_0x19c228");
#endif

    switch (ctx->pc) {
        case 0x19c228u: goto label_19c228;
        case 0x19c22cu: goto label_19c22c;
        case 0x19c230u: goto label_19c230;
        case 0x19c234u: goto label_19c234;
        case 0x19c238u: goto label_19c238;
        case 0x19c23cu: goto label_19c23c;
        case 0x19c240u: goto label_19c240;
        case 0x19c244u: goto label_19c244;
        case 0x19c248u: goto label_19c248;
        case 0x19c24cu: goto label_19c24c;
        case 0x19c250u: goto label_19c250;
        case 0x19c254u: goto label_19c254;
        case 0x19c258u: goto label_19c258;
        case 0x19c25cu: goto label_19c25c;
        case 0x19c260u: goto label_19c260;
        case 0x19c264u: goto label_19c264;
        case 0x19c268u: goto label_19c268;
        case 0x19c26cu: goto label_19c26c;
        case 0x19c270u: goto label_19c270;
        case 0x19c274u: goto label_19c274;
        case 0x19c278u: goto label_19c278;
        case 0x19c27cu: goto label_19c27c;
        case 0x19c280u: goto label_19c280;
        case 0x19c284u: goto label_19c284;
        case 0x19c288u: goto label_19c288;
        case 0x19c28cu: goto label_19c28c;
        case 0x19c290u: goto label_19c290;
        case 0x19c294u: goto label_19c294;
        case 0x19c298u: goto label_19c298;
        case 0x19c29cu: goto label_19c29c;
        case 0x19c2a0u: goto label_19c2a0;
        case 0x19c2a4u: goto label_19c2a4;
        case 0x19c2a8u: goto label_19c2a8;
        case 0x19c2acu: goto label_19c2ac;
        case 0x19c2b0u: goto label_19c2b0;
        case 0x19c2b4u: goto label_19c2b4;
        case 0x19c2b8u: goto label_19c2b8;
        case 0x19c2bcu: goto label_19c2bc;
        case 0x19c2c0u: goto label_19c2c0;
        case 0x19c2c4u: goto label_19c2c4;
        case 0x19c2c8u: goto label_19c2c8;
        case 0x19c2ccu: goto label_19c2cc;
        case 0x19c2d0u: goto label_19c2d0;
        case 0x19c2d4u: goto label_19c2d4;
        case 0x19c2d8u: goto label_19c2d8;
        case 0x19c2dcu: goto label_19c2dc;
        case 0x19c2e0u: goto label_19c2e0;
        case 0x19c2e4u: goto label_19c2e4;
        case 0x19c2e8u: goto label_19c2e8;
        case 0x19c2ecu: goto label_19c2ec;
        case 0x19c2f0u: goto label_19c2f0;
        case 0x19c2f4u: goto label_19c2f4;
        case 0x19c2f8u: goto label_19c2f8;
        case 0x19c2fcu: goto label_19c2fc;
        case 0x19c300u: goto label_19c300;
        case 0x19c304u: goto label_19c304;
        case 0x19c308u: goto label_19c308;
        case 0x19c30cu: goto label_19c30c;
        case 0x19c310u: goto label_19c310;
        case 0x19c314u: goto label_19c314;
        case 0x19c318u: goto label_19c318;
        case 0x19c31cu: goto label_19c31c;
        case 0x19c320u: goto label_19c320;
        case 0x19c324u: goto label_19c324;
        case 0x19c328u: goto label_19c328;
        case 0x19c32cu: goto label_19c32c;
        case 0x19c330u: goto label_19c330;
        case 0x19c334u: goto label_19c334;
        case 0x19c338u: goto label_19c338;
        case 0x19c33cu: goto label_19c33c;
        case 0x19c340u: goto label_19c340;
        case 0x19c344u: goto label_19c344;
        case 0x19c348u: goto label_19c348;
        case 0x19c34cu: goto label_19c34c;
        case 0x19c350u: goto label_19c350;
        case 0x19c354u: goto label_19c354;
        case 0x19c358u: goto label_19c358;
        case 0x19c35cu: goto label_19c35c;
        case 0x19c360u: goto label_19c360;
        case 0x19c364u: goto label_19c364;
        case 0x19c368u: goto label_19c368;
        case 0x19c36cu: goto label_19c36c;
        case 0x19c370u: goto label_19c370;
        case 0x19c374u: goto label_19c374;
        case 0x19c378u: goto label_19c378;
        case 0x19c37cu: goto label_19c37c;
        case 0x19c380u: goto label_19c380;
        case 0x19c384u: goto label_19c384;
        case 0x19c388u: goto label_19c388;
        case 0x19c38cu: goto label_19c38c;
        case 0x19c390u: goto label_19c390;
        case 0x19c394u: goto label_19c394;
        case 0x19c398u: goto label_19c398;
        case 0x19c39cu: goto label_19c39c;
        case 0x19c3a0u: goto label_19c3a0;
        case 0x19c3a4u: goto label_19c3a4;
        case 0x19c3a8u: goto label_19c3a8;
        case 0x19c3acu: goto label_19c3ac;
        case 0x19c3b0u: goto label_19c3b0;
        case 0x19c3b4u: goto label_19c3b4;
        case 0x19c3b8u: goto label_19c3b8;
        case 0x19c3bcu: goto label_19c3bc;
        case 0x19c3c0u: goto label_19c3c0;
        case 0x19c3c4u: goto label_19c3c4;
        case 0x19c3c8u: goto label_19c3c8;
        case 0x19c3ccu: goto label_19c3cc;
        case 0x19c3d0u: goto label_19c3d0;
        case 0x19c3d4u: goto label_19c3d4;
        case 0x19c3d8u: goto label_19c3d8;
        case 0x19c3dcu: goto label_19c3dc;
        case 0x19c3e0u: goto label_19c3e0;
        case 0x19c3e4u: goto label_19c3e4;
        case 0x19c3e8u: goto label_19c3e8;
        case 0x19c3ecu: goto label_19c3ec;
        case 0x19c3f0u: goto label_19c3f0;
        case 0x19c3f4u: goto label_19c3f4;
        case 0x19c3f8u: goto label_19c3f8;
        case 0x19c3fcu: goto label_19c3fc;
        case 0x19c400u: goto label_19c400;
        case 0x19c404u: goto label_19c404;
        case 0x19c408u: goto label_19c408;
        case 0x19c40cu: goto label_19c40c;
        case 0x19c410u: goto label_19c410;
        case 0x19c414u: goto label_19c414;
        case 0x19c418u: goto label_19c418;
        case 0x19c41cu: goto label_19c41c;
        case 0x19c420u: goto label_19c420;
        case 0x19c424u: goto label_19c424;
        case 0x19c428u: goto label_19c428;
        case 0x19c42cu: goto label_19c42c;
        case 0x19c430u: goto label_19c430;
        case 0x19c434u: goto label_19c434;
        case 0x19c438u: goto label_19c438;
        case 0x19c43cu: goto label_19c43c;
        case 0x19c440u: goto label_19c440;
        case 0x19c444u: goto label_19c444;
        case 0x19c448u: goto label_19c448;
        case 0x19c44cu: goto label_19c44c;
        case 0x19c450u: goto label_19c450;
        case 0x19c454u: goto label_19c454;
        case 0x19c458u: goto label_19c458;
        case 0x19c45cu: goto label_19c45c;
        case 0x19c460u: goto label_19c460;
        case 0x19c464u: goto label_19c464;
        case 0x19c468u: goto label_19c468;
        case 0x19c46cu: goto label_19c46c;
        case 0x19c470u: goto label_19c470;
        case 0x19c474u: goto label_19c474;
        case 0x19c478u: goto label_19c478;
        case 0x19c47cu: goto label_19c47c;
        case 0x19c480u: goto label_19c480;
        case 0x19c484u: goto label_19c484;
        case 0x19c488u: goto label_19c488;
        case 0x19c48cu: goto label_19c48c;
        case 0x19c490u: goto label_19c490;
        case 0x19c494u: goto label_19c494;
        case 0x19c498u: goto label_19c498;
        case 0x19c49cu: goto label_19c49c;
        case 0x19c4a0u: goto label_19c4a0;
        case 0x19c4a4u: goto label_19c4a4;
        case 0x19c4a8u: goto label_19c4a8;
        case 0x19c4acu: goto label_19c4ac;
        case 0x19c4b0u: goto label_19c4b0;
        case 0x19c4b4u: goto label_19c4b4;
        default: break;
    }

    ctx->pc = 0x19c228u;

label_19c228:
    // 0x19c228: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x19c228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_19c22c:
    // 0x19c22c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x19c22cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19c230:
    // 0x19c230: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x19c230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_19c234:
    // 0x19c234: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x19c234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_19c238:
    // 0x19c238: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x19c238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_19c23c:
    // 0x19c23c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x19c23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_19c240:
    // 0x19c240: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x19c240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_19c244:
    // 0x19c244: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x19c244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_19c248:
    // 0x19c248: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19c248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_19c24c:
    // 0x19c24c: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x19c24cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
label_19c250:
    // 0x19c250: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x19c250u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
label_19c254:
    // 0x19c254: 0x8cc50060  lw          $a1, 0x60($a2)
    ctx->pc = 0x19c254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
label_19c258:
    // 0x19c258: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x19c258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_19c25c:
    // 0x19c25c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_19c260:
    if (ctx->pc == 0x19C260u) {
        ctx->pc = 0x19C260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C25Cu;
        // 0x19c260: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C264u;
        goto label_19c264;
    }
    ctx->pc = 0x19C25Cu;
    {
        const bool branch_taken_0x19c25c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C25Cu;
        // 0x19c260: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c25c) {
            ctx->pc = 0x19C294u;
            goto label_19c294;
        }
    }
    ctx->pc = 0x19C264u;
label_19c264:
    // 0x19c264: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19c264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19c268:
    // 0x19c268: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x19c268u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_19c26c:
    // 0x19c26c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19c26cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19c270:
    // 0x19c270: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19c270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19c274:
    // 0x19c274: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19c274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_19c278:
    // 0x19c278: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19c278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19c27c:
    // 0x19c27c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19c27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19c280:
    // 0x19c280: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19c280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19c284:
    // 0x19c284: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_19c288:
    if (ctx->pc == 0x19C288u) {
        ctx->pc = 0x19C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C284u;
        // 0x19c288: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C28Cu;
        goto label_19c28c;
    }
    ctx->pc = 0x19C284u;
    {
        const bool branch_taken_0x19c284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x19C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C284u;
        // 0x19c288: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c284) {
            ctx->pc = 0x19C290u;
            goto label_19c290;
        }
    }
    ctx->pc = 0x19C28Cu;
label_19c28c:
    // 0x19c28c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x19c28cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19c290:
    // 0x19c290: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19c290u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19c294:
    // 0x19c294: 0x8cd50064  lw          $s5, 0x64($a2)
    ctx->pc = 0x19c294u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 100)));
label_19c298:
    // 0x19c298: 0x3c020780  lui         $v0, 0x780
    ctx->pc = 0x19c298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1920 << 16));
label_19c29c:
    // 0x19c29c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19c29cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19c2a0:
    // 0x19c2a0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x19c2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_19c2a4:
    // 0x19c2a4: 0x96a30006  lhu         $v1, 0x6($s5)
    ctx->pc = 0x19c2a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
label_19c2a8:
    // 0x19c2a8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19c2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19c2ac:
    // 0x19c2ac: 0x8c54cd58  lw          $s4, -0x32A8($v0)
    ctx->pc = 0x19c2acu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_19c2b0:
    // 0x19c2b0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x19c2b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19c2b4:
    // 0x19c2b4: 0x30627fff  andi        $v0, $v1, 0x7FFF
    ctx->pc = 0x19c2b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
label_19c2b8:
    // 0x19c2b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19c2b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19c2bc:
    // 0x19c2bc: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x19c2bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_19c2c0:
    // 0x19c2c0: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x19c2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
label_19c2c4:
    // 0x19c2c4: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x19c2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_19c2c8:
    // 0x19c2c8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x19c2c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_19c2cc:
    // 0x19c2cc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x19c2ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_19c2d0:
    // 0x19c2d0: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x19c2d0u;
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[12], ctx->f[0]);
label_19c2d4:
    // 0x19c2d4: 0xc076798  jal         func_1D9E60
label_19c2d8:
    if (ctx->pc == 0x19C2D8u) {
        ctx->pc = 0x19C2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C2D4u;
        // 0x19c2d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C2DCu;
        goto label_19c2dc;
    }
    ctx->pc = 0x19C2D4u;
    SET_GPR_U32(ctx, 31, 0x19C2DCu);
    ctx->pc = 0x19C2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C2D4u;
    // 0x19c2d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9E60u, 0x19C2D4u, 0x19C2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C2DCu;
label_19c2dc:
    // 0x19c2dc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x19c2dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c2e0:
    // 0x19c2e0: 0x1a60006a  blez        $s3, . + 4 + (0x6A << 2)
label_19c2e4:
    if (ctx->pc == 0x19C2E4u) {
        ctx->pc = 0x19C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C2E0u;
        // 0x19c2e4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C2E8u;
        goto label_19c2e8;
    }
    ctx->pc = 0x19C2E0u;
    {
        const bool branch_taken_0x19c2e0 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x19C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C2E0u;
        // 0x19c2e4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c2e0) {
            ctx->pc = 0x19C48Cu;
            goto label_19c48c;
        }
    }
    ctx->pc = 0x19C2E8u;
label_19c2e8:
    // 0x19c2e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x19c2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_19c2ec:
    // 0x19c2ec: 0x0  nop
    ctx->pc = 0x19c2ecu;
    // NOP
label_19c2f0:
    // 0x19c2f0: 0xc0767cc  jal         func_1D9F30
label_19c2f4:
    if (ctx->pc == 0x19C2F4u) {
        ctx->pc = 0x19C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C2F0u;
        // 0x19c2f4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C2F8u;
        goto label_19c2f8;
    }
    ctx->pc = 0x19C2F0u;
    SET_GPR_U32(ctx, 31, 0x19C2F8u);
    ctx->pc = 0x19C2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C2F0u;
    // 0x19c2f4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9F30u, 0x19C2F0u, 0x19C2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C2F8u;
label_19c2f8:
    // 0x19c2f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c2f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c2fc:
    // 0x19c2fc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x19c2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_19c300:
    // 0x19c300: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x19c300u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_19c304:
    // 0x19c304: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x19c304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_19c308:
    // 0x19c308: 0x40f809  jalr        $v0
label_19c30c:
    if (ctx->pc == 0x19C30Cu) {
        ctx->pc = 0x19C30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C308u;
        // 0x19c30c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C310u;
        goto label_19c310;
    }
    ctx->pc = 0x19C308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19C310u);
        ctx->pc = 0x19C30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C308u;
        // 0x19c30c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C308u, 0x19C310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19C310u;
label_19c310:
    // 0x19c310: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x19c310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_19c314:
    // 0x19c314: 0x12020058  beq         $s0, $v0, . + 4 + (0x58 << 2)
label_19c318:
    if (ctx->pc == 0x19C318u) {
        ctx->pc = 0x19C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C314u;
        // 0x19c318: 0x32020007  andi        $v0, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C31Cu;
        goto label_19c31c;
    }
    ctx->pc = 0x19C314u;
    {
        const bool branch_taken_0x19c314 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C314u;
        // 0x19c318: 0x32020007  andi        $v0, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c314) {
            ctx->pc = 0x19C478u;
            goto label_19c478;
        }
    }
    ctx->pc = 0x19C31Cu;
label_19c31c:
    // 0x19c31c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_19c320:
    if (ctx->pc == 0x19C320u) {
        ctx->pc = 0x19C320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C31Cu;
        // 0x19c320: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C324u;
        goto label_19c324;
    }
    ctx->pc = 0x19C31Cu;
    {
        const bool branch_taken_0x19c31c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c31c) {
            ctx->pc = 0x19C320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19C31Cu;
            // 0x19c320: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19C354u;
            goto label_19c354;
        }
    }
    ctx->pc = 0x19C324u;
label_19c324:
    // 0x19c324: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19c324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19c328:
    // 0x19c328: 0x101dc2  srl         $v1, $s0, 23
    ctx->pc = 0x19c328u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 23));
label_19c32c:
    // 0x19c32c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19c32cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19c330:
    // 0x19c330: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19c330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19c334:
    // 0x19c334: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19c334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_19c338:
    // 0x19c338: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19c338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19c33c:
    // 0x19c33c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19c33cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19c340:
    // 0x19c340: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19c340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19c344:
    // 0x19c344: 0x14500002  bne         $v0, $s0, . + 4 + (0x2 << 2)
label_19c348:
    if (ctx->pc == 0x19C348u) {
        ctx->pc = 0x19C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C344u;
        // 0x19c348: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C34Cu;
        goto label_19c34c;
    }
    ctx->pc = 0x19C344u;
    {
        const bool branch_taken_0x19c344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x19C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C344u;
        // 0x19c348: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c344) {
            ctx->pc = 0x19C350u;
            goto label_19c350;
        }
    }
    ctx->pc = 0x19C34Cu;
label_19c34c:
    // 0x19c34c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x19c34cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19c350:
    // 0x19c350: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19c350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19c354:
    // 0x19c354: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x19c354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_19c358:
    // 0x19c358: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19c358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19c35c:
    // 0x19c35c: 0x844400e8  lh          $a0, 0xE8($v0)
    ctx->pc = 0x19c35cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 232)));
label_19c360:
    // 0x19c360: 0x8c4200ec  lw          $v0, 0xEC($v0)
    ctx->pc = 0x19c360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
label_19c364:
    // 0x19c364: 0x40f809  jalr        $v0
label_19c368:
    if (ctx->pc == 0x19C368u) {
        ctx->pc = 0x19C368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C364u;
        // 0x19c368: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C36Cu;
        goto label_19c36c;
    }
    ctx->pc = 0x19C364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19C36Cu);
        ctx->pc = 0x19C368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C364u;
        // 0x19c368: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C364u, 0x19C36Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19C36Cu;
label_19c36c:
    // 0x19c36c: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x19c36cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_19c370:
    // 0x19c370: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19c370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19c374:
    // 0x19c374: 0xc0909c4  jal         func_242710
label_19c378:
    if (ctx->pc == 0x19C378u) {
        ctx->pc = 0x19C378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C374u;
        // 0x19c378: 0xfba10030  sqc2        $vf1, 0x30($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C37Cu;
        goto label_19c37c;
    }
    ctx->pc = 0x19C374u;
    SET_GPR_U32(ctx, 31, 0x19C37Cu);
    ctx->pc = 0x19C378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C374u;
    // 0x19c378: 0xfba10030  sqc2        $vf1, 0x30($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x19C374u, 0x19C37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C37Cu;
label_19c37c:
    // 0x19c37c: 0xd8420030  lqc2        $vf2, 0x30($v0)
    ctx->pc = 0x19c37cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_19c380:
    // 0x19c380: 0xdba10030  lqc2        $vf1, 0x30($sp)
    ctx->pc = 0x19c380u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_19c384:
    // 0x19c384: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x19c384u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19c388:
    // 0x19c388: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x19c388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_19c38c:
    // 0x19c38c: 0x4be1086a  vmul.xyzw   $vf1, $vf1, $vf1
    ctx->pc = 0x19c38cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19c390:
    // 0x19c390: 0x4b010881  vaddy.x     $vf2, $vf1, $vf1y
    ctx->pc = 0x19c390u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19c394:
    // 0x19c394: 0x96a30006  lhu         $v1, 0x6($s5)
    ctx->pc = 0x19c394u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
label_19c398:
    // 0x19c398: 0x3c020780  lui         $v0, 0x780
    ctx->pc = 0x19c398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1920 << 16));
label_19c39c:
    // 0x19c39c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19c39cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19c3a0:
    // 0x19c3a0: 0x4b011082  vaddz.x     $vf2, $vf2, $vf1z
    ctx->pc = 0x19c3a0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19c3a4:
    // 0x19c3a4: 0x30627fff  andi        $v0, $v1, 0x7FFF
    ctx->pc = 0x19c3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
label_19c3a8:
    // 0x19c3a8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x19c3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_19c3ac:
    // 0x19c3ac: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x19c3acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_19c3b0:
    // 0x19c3b0: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x19c3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
label_19c3b4:
    // 0x19c3b4: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x19c3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_19c3b8:
    // 0x19c3b8: 0x84a400c0  lh          $a0, 0xC0($a1)
    ctx->pc = 0x19c3b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 192)));
label_19c3bc:
    // 0x19c3bc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x19c3bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_19c3c0:
    // 0x19c3c0: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x19c3c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_19c3c4:
    // 0x19c3c4: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x19c3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_19c3c8:
    // 0x19c3c8: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x19c3c8u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
label_19c3cc:
    // 0x19c3cc: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x19c3ccu;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[20], ctx->f[0]);
label_19c3d0:
    // 0x19c3d0: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x19c3d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_19c3d4:
    // 0x19c3d4: 0x8ca200c4  lw          $v0, 0xC4($a1)
    ctx->pc = 0x19c3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 196)));
label_19c3d8:
    // 0x19c3d8: 0x46150544  c1          0x150544
    ctx->pc = 0x19c3d8u;
    ctx->f[21] = ps2FpuSqrt(ctx->fcr31, ctx->f[21]);
label_19c3dc:
    // 0x19c3dc: 0x40f809  jalr        $v0
label_19c3e0:
    if (ctx->pc == 0x19C3E0u) {
        ctx->pc = 0x19C3E4u;
        goto label_19c3e4;
    }
    ctx->pc = 0x19C3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19C3E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C3DCu, 0x19C3E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19C3E4u;
label_19c3e4:
    // 0x19c3e4: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x19c3e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_19c3e8:
    // 0x19c3e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x19c3e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_19c3ec:
    // 0x19c3ec: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x19c3ecu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_19c3f0:
    // 0x19c3f0: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x19c3f0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
label_19c3f4:
    // 0x19c3f4: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x19c3f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19c3f8:
    // 0x19c3f8: 0x0  nop
    ctx->pc = 0x19c3f8u;
    // NOP
label_19c3fc:
    // 0x19c3fc: 0x4502001f  bc1fl       . + 4 + (0x1F << 2)
label_19c400:
    if (ctx->pc == 0x19C400u) {
        ctx->pc = 0x19C400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C3FCu;
        // 0x19c400: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C404u;
        goto label_19c404;
    }
    ctx->pc = 0x19C3FCu;
    {
        const bool branch_taken_0x19c3fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19c3fc) {
            ctx->pc = 0x19C400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19C3FCu;
            // 0x19c400: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19C47Cu;
            goto label_19c47c;
        }
    }
    ctx->pc = 0x19C404u;
label_19c404:
    // 0x19c404: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x19c404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_19c408:
    // 0x19c408: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x19c408u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_19c40c:
    // 0x19c40c: 0xdba20010  lqc2        $vf2, 0x10($sp)
    ctx->pc = 0x19c40cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_19c410:
    // 0x19c410: 0x4a810080  vaddx.y     $vf2, $vf0, $vf1x
    ctx->pc = 0x19c410u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19c414:
    // 0x19c414: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x19c414u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19c418:
    // 0x19c418: 0xfba20010  sqc2        $vf2, 0x10($sp)
    ctx->pc = 0x19c418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[2]));
label_19c41c:
    // 0x19c41c: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x19c41cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19c420:
    // 0x19c420: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x19c420u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19c424:
    // 0x19c424: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x19c424u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_19c428:
    // 0x19c428: 0x4a0003bf  vwaitq
    ctx->pc = 0x19c428u;
    // VWAITQ (Q already resolved in this runtime)
label_19c42c:
    // 0x19c42c: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x19c42cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19c430:
    // 0x19c430: 0x4a0002ff  vnop
    ctx->pc = 0x19c430u;
    // NOP operation, no action needed for VU0
label_19c434:
    // 0x19c434: 0x4a0002ff  vnop
    ctx->pc = 0x19c434u;
    // NOP operation, no action needed for VU0
label_19c438:
    // 0x19c438: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x19c438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
label_19c43c:
    // 0x19c43c: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x19c43cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_19c440:
    // 0x19c440: 0xfba20010  sqc2        $vf2, 0x10($sp)
    ctx->pc = 0x19c440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[2]));
label_19c444:
    // 0x19c444: 0xfba20000  sqc2        $vf2, 0x0($sp)
    ctx->pc = 0x19c444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[2]));
label_19c448:
    // 0x19c448: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x19c448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_19c44c:
    // 0x19c44c: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x19c44cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_19c450:
    // 0x19c450: 0x4be31098  vmulx.xyzw  $vf2, $vf2, $vf3x
    ctx->pc = 0x19c450u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19c454:
    // 0x19c454: 0xfba20020  sqc2        $vf2, 0x20($sp)
    ctx->pc = 0x19c454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[2]));
label_19c458:
    // 0x19c458: 0x3c034180  lui         $v1, 0x4180
    ctx->pc = 0x19c458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16768 << 16));
label_19c45c:
    // 0x19c45c: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x19c45cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_19c460:
    // 0x19c460: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x19c460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_19c464:
    // 0x19c464: 0x4be110d8  vmulx.xyzw  $vf3, $vf2, $vf1x
    ctx->pc = 0x19c464u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19c468:
    // 0x19c468: 0x48251800  qmfc2.ni    $a1, $vf3
    ctx->pc = 0x19c468u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[3]));
label_19c46c:
    // 0x19c46c: 0x40f809  jalr        $v0
label_19c470:
    if (ctx->pc == 0x19C470u) {
        ctx->pc = 0x19C470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C46Cu;
        // 0x19c470: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C474u;
        goto label_19c474;
    }
    ctx->pc = 0x19C46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19C474u);
        ctx->pc = 0x19C470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C46Cu;
        // 0x19c470: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C46Cu, 0x19C474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19C474u;
label_19c474:
    // 0x19c474: 0x0  nop
    ctx->pc = 0x19c474u;
    // NOP
label_19c478:
    // 0x19c478: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x19c478u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_19c47c:
    // 0x19c47c: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x19c47cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_19c480:
    // 0x19c480: 0x5440ff9b  bnel        $v0, $zero, . + 4 + (-0x65 << 2)
label_19c484:
    if (ctx->pc == 0x19C484u) {
        ctx->pc = 0x19C484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C480u;
        // 0x19c484: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C488u;
        goto label_19c488;
    }
    ctx->pc = 0x19C480u;
    {
        const bool branch_taken_0x19c480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19c480) {
            ctx->pc = 0x19C484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19C480u;
            // 0x19c484: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19C2F0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_19c2f0;
        }
    }
    ctx->pc = 0x19C488u;
label_19c488:
    // 0x19c488: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x19c488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_19c48c:
    // 0x19c48c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x19c48cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_19c490:
    // 0x19c490: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x19c490u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_19c494:
    // 0x19c494: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x19c494u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_19c498:
    // 0x19c498: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x19c498u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_19c49c:
    // 0x19c49c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x19c49cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_19c4a0:
    // 0x19c4a0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19c4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19c4a4:
    // 0x19c4a4: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x19c4a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_19c4a8:
    // 0x19c4a8: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x19c4a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_19c4ac:
    // 0x19c4ac: 0x3e00008  jr          $ra
label_19c4b0:
    if (ctx->pc == 0x19C4B0u) {
        ctx->pc = 0x19C4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C4ACu;
        // 0x19c4b0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C4B4u;
        goto label_19c4b4;
    }
    ctx->pc = 0x19C4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C4ACu;
        // 0x19c4b0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C4B4u;
label_19c4b4:
    // 0x19c4b4: 0x0  nop
    ctx->pc = 0x19c4b4u;
    // NOP
    ctx->pc = 0x19c4b8u;
}
