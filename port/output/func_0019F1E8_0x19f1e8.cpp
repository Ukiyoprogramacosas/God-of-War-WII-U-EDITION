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

// Function: func_0019F1E8
// Address: 0x19f1e8 - 0x19f380
void func_0019F1E8_0x19f1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019F1E8_0x19f1e8");
#endif

    switch (ctx->pc) {
        case 0x19f1e8u: goto label_19f1e8;
        case 0x19f1ecu: goto label_19f1ec;
        case 0x19f1f0u: goto label_19f1f0;
        case 0x19f1f4u: goto label_19f1f4;
        case 0x19f1f8u: goto label_19f1f8;
        case 0x19f1fcu: goto label_19f1fc;
        case 0x19f200u: goto label_19f200;
        case 0x19f204u: goto label_19f204;
        case 0x19f208u: goto label_19f208;
        case 0x19f20cu: goto label_19f20c;
        case 0x19f210u: goto label_19f210;
        case 0x19f214u: goto label_19f214;
        case 0x19f218u: goto label_19f218;
        case 0x19f21cu: goto label_19f21c;
        case 0x19f220u: goto label_19f220;
        case 0x19f224u: goto label_19f224;
        case 0x19f228u: goto label_19f228;
        case 0x19f22cu: goto label_19f22c;
        case 0x19f230u: goto label_19f230;
        case 0x19f234u: goto label_19f234;
        case 0x19f238u: goto label_19f238;
        case 0x19f23cu: goto label_19f23c;
        case 0x19f240u: goto label_19f240;
        case 0x19f244u: goto label_19f244;
        case 0x19f248u: goto label_19f248;
        case 0x19f24cu: goto label_19f24c;
        case 0x19f250u: goto label_19f250;
        case 0x19f254u: goto label_19f254;
        case 0x19f258u: goto label_19f258;
        case 0x19f25cu: goto label_19f25c;
        case 0x19f260u: goto label_19f260;
        case 0x19f264u: goto label_19f264;
        case 0x19f268u: goto label_19f268;
        case 0x19f26cu: goto label_19f26c;
        case 0x19f270u: goto label_19f270;
        case 0x19f274u: goto label_19f274;
        case 0x19f278u: goto label_19f278;
        case 0x19f27cu: goto label_19f27c;
        case 0x19f280u: goto label_19f280;
        case 0x19f284u: goto label_19f284;
        case 0x19f288u: goto label_19f288;
        case 0x19f28cu: goto label_19f28c;
        case 0x19f290u: goto label_19f290;
        case 0x19f294u: goto label_19f294;
        case 0x19f298u: goto label_19f298;
        case 0x19f29cu: goto label_19f29c;
        case 0x19f2a0u: goto label_19f2a0;
        case 0x19f2a4u: goto label_19f2a4;
        case 0x19f2a8u: goto label_19f2a8;
        case 0x19f2acu: goto label_19f2ac;
        case 0x19f2b0u: goto label_19f2b0;
        case 0x19f2b4u: goto label_19f2b4;
        case 0x19f2b8u: goto label_19f2b8;
        case 0x19f2bcu: goto label_19f2bc;
        case 0x19f2c0u: goto label_19f2c0;
        case 0x19f2c4u: goto label_19f2c4;
        case 0x19f2c8u: goto label_19f2c8;
        case 0x19f2ccu: goto label_19f2cc;
        case 0x19f2d0u: goto label_19f2d0;
        case 0x19f2d4u: goto label_19f2d4;
        case 0x19f2d8u: goto label_19f2d8;
        case 0x19f2dcu: goto label_19f2dc;
        case 0x19f2e0u: goto label_19f2e0;
        case 0x19f2e4u: goto label_19f2e4;
        case 0x19f2e8u: goto label_19f2e8;
        case 0x19f2ecu: goto label_19f2ec;
        case 0x19f2f0u: goto label_19f2f0;
        case 0x19f2f4u: goto label_19f2f4;
        case 0x19f2f8u: goto label_19f2f8;
        case 0x19f2fcu: goto label_19f2fc;
        case 0x19f300u: goto label_19f300;
        case 0x19f304u: goto label_19f304;
        case 0x19f308u: goto label_19f308;
        case 0x19f30cu: goto label_19f30c;
        case 0x19f310u: goto label_19f310;
        case 0x19f314u: goto label_19f314;
        case 0x19f318u: goto label_19f318;
        case 0x19f31cu: goto label_19f31c;
        case 0x19f320u: goto label_19f320;
        case 0x19f324u: goto label_19f324;
        case 0x19f328u: goto label_19f328;
        case 0x19f32cu: goto label_19f32c;
        case 0x19f330u: goto label_19f330;
        case 0x19f334u: goto label_19f334;
        case 0x19f338u: goto label_19f338;
        case 0x19f33cu: goto label_19f33c;
        case 0x19f340u: goto label_19f340;
        case 0x19f344u: goto label_19f344;
        case 0x19f348u: goto label_19f348;
        case 0x19f34cu: goto label_19f34c;
        case 0x19f350u: goto label_19f350;
        case 0x19f354u: goto label_19f354;
        case 0x19f358u: goto label_19f358;
        case 0x19f35cu: goto label_19f35c;
        case 0x19f360u: goto label_19f360;
        case 0x19f364u: goto label_19f364;
        case 0x19f368u: goto label_19f368;
        case 0x19f36cu: goto label_19f36c;
        case 0x19f370u: goto label_19f370;
        case 0x19f374u: goto label_19f374;
        case 0x19f378u: goto label_19f378;
        case 0x19f37cu: goto label_19f37c;
        default: break;
    }

    ctx->pc = 0x19f1e8u;

label_19f1e8:
    // 0x19f1e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19f1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_19f1ec:
    // 0x19f1ec: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x19f1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_19f1f0:
    // 0x19f1f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x19f1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_19f1f4:
    // 0x19f1f4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x19f1f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19f1f8:
    // 0x19f1f8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x19f1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_19f1fc:
    // 0x19f1fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19f1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_19f200:
    // 0x19f200: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19f200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19f204:
    // 0x19f204: 0x8e650060  lw          $a1, 0x60($s3)
    ctx->pc = 0x19f204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
label_19f208:
    // 0x19f208: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x19f208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_19f20c:
    // 0x19f20c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_19f210:
    if (ctx->pc == 0x19F210u) {
        ctx->pc = 0x19F210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F20Cu;
        // 0x19f210: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F214u;
        goto label_19f214;
    }
    ctx->pc = 0x19F20Cu;
    {
        const bool branch_taken_0x19f20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F20Cu;
        // 0x19f210: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f20c) {
            ctx->pc = 0x19F244u;
            goto label_19f244;
        }
    }
    ctx->pc = 0x19F214u;
label_19f214:
    // 0x19f214: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19f214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19f218:
    // 0x19f218: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x19f218u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_19f21c:
    // 0x19f21c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x19f21cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_19f220:
    // 0x19f220: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19f220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19f224:
    // 0x19f224: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x19f224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_19f228:
    // 0x19f228: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x19f228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_19f22c:
    // 0x19f22c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19f22cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19f230:
    // 0x19f230: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19f230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19f234:
    // 0x19f234: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_19f238:
    if (ctx->pc == 0x19F238u) {
        ctx->pc = 0x19F238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F234u;
        // 0x19f238: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F23Cu;
        goto label_19f23c;
    }
    ctx->pc = 0x19F234u;
    {
        const bool branch_taken_0x19f234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x19F238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F234u;
        // 0x19f238: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f234) {
            ctx->pc = 0x19F240u;
            goto label_19f240;
        }
    }
    ctx->pc = 0x19F23Cu;
label_19f23c:
    // 0x19f23c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x19f23cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_19f240:
    // 0x19f240: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19f240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19f244:
    // 0x19f244: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19f244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19f248:
    // 0x19f248: 0x8c43cd58  lw          $v1, -0x32A8($v0)
    ctx->pc = 0x19f248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_19f24c:
    // 0x19f24c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19f24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19f250:
    // 0x19f250: 0x52020001  beql        $s0, $v0, . + 4 + (0x1 << 2)
label_19f254:
    if (ctx->pc == 0x19F254u) {
        ctx->pc = 0x19F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F250u;
        // 0x19f254: 0xac600050  sw          $zero, 0x50($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F258u;
        goto label_19f258;
    }
    ctx->pc = 0x19F250u;
    {
        const bool branch_taken_0x19f250 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x19f250) {
            ctx->pc = 0x19F254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F250u;
            // 0x19f254: 0xac600050  sw          $zero, 0x50($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F258u;
            goto label_19f258;
        }
    }
    ctx->pc = 0x19F258u;
label_19f258:
    // 0x19f258: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x19f258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_19f25c:
    // 0x19f25c: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x19f25cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_19f260:
    // 0x19f260: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x19f260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_19f264:
    // 0x19f264: 0x40f809  jalr        $v0
label_19f268:
    if (ctx->pc == 0x19F268u) {
        ctx->pc = 0x19F268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F264u;
        // 0x19f268: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F26Cu;
        goto label_19f26c;
    }
    ctx->pc = 0x19F264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19F26Cu);
        ctx->pc = 0x19F268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F264u;
        // 0x19f268: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F264u, 0x19F26Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19F26Cu;
label_19f26c:
    // 0x19f26c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19f26cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19f270:
    // 0x19f270: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
label_19f274:
    if (ctx->pc == 0x19F274u) {
        ctx->pc = 0x19F274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F270u;
        // 0x19f274: 0x3c040780  lui         $a0, 0x780 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1920 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F278u;
        goto label_19f278;
    }
    ctx->pc = 0x19F270u;
    {
        const bool branch_taken_0x19f270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F270u;
        // 0x19f274: 0x3c040780  lui         $a0, 0x780 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1920 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f270) {
            ctx->pc = 0x19F364u;
            goto label_19f364;
        }
    }
    ctx->pc = 0x19F278u;
label_19f278:
    // 0x19f278: 0x8e620064  lw          $v0, 0x64($s3)
    ctx->pc = 0x19f278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
label_19f27c:
    // 0x19f27c: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x19f27cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_19f280:
    // 0x19f280: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x19f280u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_19f284:
    // 0x19f284: 0xc461001c  lwc1        $f1, 0x1C($v1)
    ctx->pc = 0x19f284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_19f288:
    // 0x19f288: 0x30437fff  andi        $v1, $v0, 0x7FFF
    ctx->pc = 0x19f288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
label_19f28c:
    // 0x19f28c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x19f28cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_19f290:
    // 0x19f290: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x19f290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_19f294:
    // 0x19f294: 0x31b40  sll         $v1, $v1, 13
    ctx->pc = 0x19f294u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 13));
label_19f298:
    // 0x19f298: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x19f298u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_19f29c:
    // 0x19f29c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x19f29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_19f2a0:
    // 0x19f2a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19f2a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_19f2a4:
    // 0x19f2a4: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x19f2a4u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
label_19f2a8:
    // 0x19f2a8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x19f2a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19f2ac:
    // 0x19f2ac: 0x0  nop
    ctx->pc = 0x19f2acu;
    // NOP
label_19f2b0:
    // 0x19f2b0: 0x4502002d  bc1fl       . + 4 + (0x2D << 2)
label_19f2b4:
    if (ctx->pc == 0x19F2B4u) {
        ctx->pc = 0x19F2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F2B0u;
        // 0x19f2b4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F2B8u;
        goto label_19f2b8;
    }
    ctx->pc = 0x19F2B0u;
    {
        const bool branch_taken_0x19f2b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f2b0) {
            ctx->pc = 0x19F2B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F2B0u;
            // 0x19f2b4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F368u;
            goto label_19f368;
        }
    }
    ctx->pc = 0x19F2B8u;
label_19f2b8:
    // 0x19f2b8: 0x8e110320  lw          $s1, 0x320($s0)
    ctx->pc = 0x19f2b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 800)));
label_19f2bc:
    // 0x19f2bc: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x19f2bcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19f2c0:
    // 0x19f2c0: 0xc090aa6  jal         func_242A98
label_19f2c4:
    if (ctx->pc == 0x19F2C4u) {
        ctx->pc = 0x19F2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F2C0u;
        // 0x19f2c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F2C8u;
        goto label_19f2c8;
    }
    ctx->pc = 0x19F2C0u;
    SET_GPR_U32(ctx, 31, 0x19F2C8u);
    ctx->pc = 0x19F2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F2C0u;
    // 0x19f2c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x19F2C0u, 0x19F2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F2C8u;
label_19f2c8:
    // 0x19f2c8: 0x80420038  lb          $v0, 0x38($v0)
    ctx->pc = 0x19f2c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
label_19f2cc:
    // 0x19f2cc: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_19f2d0:
    if (ctx->pc == 0x19F2D0u) {
        ctx->pc = 0x19F2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F2CCu;
        // 0x19f2d0: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F2D4u;
        goto label_19f2d4;
    }
    ctx->pc = 0x19F2CCu;
    {
        const bool branch_taken_0x19f2cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F2CCu;
        // 0x19f2d0: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f2cc) {
            ctx->pc = 0x19F35Cu;
            goto label_19f35c;
        }
    }
    ctx->pc = 0x19F2D4u;
label_19f2d4:
    // 0x19f2d4: 0xc089990  jal         func_226640
label_19f2d8:
    if (ctx->pc == 0x19F2D8u) {
        ctx->pc = 0x19F2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F2D4u;
        // 0x19f2d8: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F2DCu;
        goto label_19f2dc;
    }
    ctx->pc = 0x19F2D4u;
    SET_GPR_U32(ctx, 31, 0x19F2DCu);
    ctx->pc = 0x19F2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F2D4u;
    // 0x19f2d8: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226640u, 0x19F2D4u, 0x19F2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F2DCu;
label_19f2dc:
    // 0x19f2dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19f2dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19f2e0:
    // 0x19f2e0: 0xc090aa6  jal         func_242A98
label_19f2e4:
    if (ctx->pc == 0x19F2E4u) {
        ctx->pc = 0x19F2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F2E0u;
        // 0x19f2e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F2E8u;
        goto label_19f2e8;
    }
    ctx->pc = 0x19F2E0u;
    SET_GPR_U32(ctx, 31, 0x19F2E8u);
    ctx->pc = 0x19F2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F2E0u;
    // 0x19f2e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x19F2E0u, 0x19F2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F2E8u;
label_19f2e8:
    // 0x19f2e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19f2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19f2ec:
    // 0x19f2ec: 0xc089e18  jal         func_227860
label_19f2f0:
    if (ctx->pc == 0x19F2F0u) {
        ctx->pc = 0x19F2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F2ECu;
        // 0x19f2f0: 0x24450038  addiu       $a1, $v0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F2F4u;
        goto label_19f2f4;
    }
    ctx->pc = 0x19F2ECu;
    SET_GPR_U32(ctx, 31, 0x19F2F4u);
    ctx->pc = 0x19F2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F2ECu;
    // 0x19f2f0: 0x24450038  addiu       $a1, $v0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227860u, 0x19F2ECu, 0x19F2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F2F4u;
label_19f2f4:
    // 0x19f2f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19f2f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19f2f8:
    // 0x19f2f8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19f2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_19f2fc:
    // 0x19f2fc: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x19f2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_19f300:
    // 0x19f300: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x19f300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_19f304:
    // 0x19f304: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_19f308:
    if (ctx->pc == 0x19F308u) {
        ctx->pc = 0x19F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F304u;
        // 0x19f308: 0x3c07002a  lui         $a3, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F30Cu;
        goto label_19f30c;
    }
    ctx->pc = 0x19F304u;
    {
        const bool branch_taken_0x19f304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F304u;
        // 0x19f308: 0x3c07002a  lui         $a3, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f304) {
            ctx->pc = 0x19F358u;
            goto label_19f358;
        }
    }
    ctx->pc = 0x19F30Cu;
label_19f30c:
    // 0x19f30c: 0x7a420020  lq          $v0, 0x20($s2)
    ctx->pc = 0x19f30cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 32)));
label_19f310:
    // 0x19f310: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x19f310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_19f314:
    // 0x19f314: 0x26460020  addiu       $a2, $s2, 0x20
    ctx->pc = 0x19f314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
label_19f318:
    // 0x19f318: 0xdce4bdf8  ld          $a0, -0x4208($a3)
    ctx->pc = 0x19f318u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 4294950392)));
label_19f31c:
    // 0x19f31c: 0x7ca20020  sq          $v0, 0x20($a1)
    ctx->pc = 0x19f31cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 2));
label_19f320:
    // 0x19f320: 0x84a30060  lh          $v1, 0x60($a1)
    ctx->pc = 0x19f320u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 96)));
label_19f324:
    // 0x19f324: 0x64840001  daddiu      $a0, $a0, 0x1
    ctx->pc = 0x19f324u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 4) + (int64_t)(int32_t)1);
label_19f328:
    // 0x19f328: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x19f328u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
label_19f32c:
    // 0x19f32c: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x19f32cu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_19f330:
    // 0x19f330: 0x7ca20030  sq          $v0, 0x30($a1)
    ctx->pc = 0x19f330u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 2));
label_19f334:
    // 0x19f334: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19f334u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19f338:
    // 0x19f338: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x19f338u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_19f33c:
    // 0x19f33c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19f33cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19f340:
    // 0x19f340: 0x78c20020  lq          $v0, 0x20($a2)
    ctx->pc = 0x19f340u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 32)));
label_19f344:
    // 0x19f344: 0x7ca20040  sq          $v0, 0x40($a1)
    ctx->pc = 0x19f344u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 64), GPR_VEC(ctx, 2));
label_19f348:
    // 0x19f348: 0x78c20030  lq          $v0, 0x30($a2)
    ctx->pc = 0x19f348u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 48)));
label_19f34c:
    // 0x19f34c: 0x7ca20050  sq          $v0, 0x50($a1)
    ctx->pc = 0x19f34cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 80), GPR_VEC(ctx, 2));
label_19f350:
    // 0x19f350: 0xfce4bdf8  sd          $a0, -0x4208($a3)
    ctx->pc = 0x19f350u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 4294950392), GPR_U64(ctx, 4));
label_19f354:
    // 0x19f354: 0xfca30068  sd          $v1, 0x68($a1)
    ctx->pc = 0x19f354u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 104), GPR_U64(ctx, 3));
label_19f358:
    // 0x19f358: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19f358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
label_19f35c:
    // 0x19f35c: 0x2442f0a0  addiu       $v0, $v0, -0xF60
    ctx->pc = 0x19f35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963360));
label_19f360:
    // 0x19f360: 0xae62002c  sw          $v0, 0x2C($s3)
    ctx->pc = 0x19f360u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 2));
label_19f364:
    // 0x19f364: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x19f364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_19f368:
    // 0x19f368: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x19f368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_19f36c:
    // 0x19f36c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19f36cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_19f370:
    // 0x19f370: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x19f370u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_19f374:
    // 0x19f374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19f378:
    // 0x19f378: 0x3e00008  jr          $ra
label_19f37c:
    if (ctx->pc == 0x19F37Cu) {
        ctx->pc = 0x19F37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F378u;
        // 0x19f37c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F380u;
        goto label_fallthrough_0x19f378;
    }
    ctx->pc = 0x19F378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F378u;
        // 0x19f37c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19f378:
    ctx->pc = 0x19F380u;
}
