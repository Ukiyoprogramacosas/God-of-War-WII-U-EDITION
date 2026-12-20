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

// Function: func_00201230
// Address: 0x201230 - 0x201380
void func_00201230_0x201230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00201230_0x201230");
#endif

    switch (ctx->pc) {
        case 0x201230u: goto label_201230;
        case 0x201234u: goto label_201234;
        case 0x201238u: goto label_201238;
        case 0x20123cu: goto label_20123c;
        case 0x201240u: goto label_201240;
        case 0x201244u: goto label_201244;
        case 0x201248u: goto label_201248;
        case 0x20124cu: goto label_20124c;
        case 0x201250u: goto label_201250;
        case 0x201254u: goto label_201254;
        case 0x201258u: goto label_201258;
        case 0x20125cu: goto label_20125c;
        case 0x201260u: goto label_201260;
        case 0x201264u: goto label_201264;
        case 0x201268u: goto label_201268;
        case 0x20126cu: goto label_20126c;
        case 0x201270u: goto label_201270;
        case 0x201274u: goto label_201274;
        case 0x201278u: goto label_201278;
        case 0x20127cu: goto label_20127c;
        case 0x201280u: goto label_201280;
        case 0x201284u: goto label_201284;
        case 0x201288u: goto label_201288;
        case 0x20128cu: goto label_20128c;
        case 0x201290u: goto label_201290;
        case 0x201294u: goto label_201294;
        case 0x201298u: goto label_201298;
        case 0x20129cu: goto label_20129c;
        case 0x2012a0u: goto label_2012a0;
        case 0x2012a4u: goto label_2012a4;
        case 0x2012a8u: goto label_2012a8;
        case 0x2012acu: goto label_2012ac;
        case 0x2012b0u: goto label_2012b0;
        case 0x2012b4u: goto label_2012b4;
        case 0x2012b8u: goto label_2012b8;
        case 0x2012bcu: goto label_2012bc;
        case 0x2012c0u: goto label_2012c0;
        case 0x2012c4u: goto label_2012c4;
        case 0x2012c8u: goto label_2012c8;
        case 0x2012ccu: goto label_2012cc;
        case 0x2012d0u: goto label_2012d0;
        case 0x2012d4u: goto label_2012d4;
        case 0x2012d8u: goto label_2012d8;
        case 0x2012dcu: goto label_2012dc;
        case 0x2012e0u: goto label_2012e0;
        case 0x2012e4u: goto label_2012e4;
        case 0x2012e8u: goto label_2012e8;
        case 0x2012ecu: goto label_2012ec;
        case 0x2012f0u: goto label_2012f0;
        case 0x2012f4u: goto label_2012f4;
        case 0x2012f8u: goto label_2012f8;
        case 0x2012fcu: goto label_2012fc;
        case 0x201300u: goto label_201300;
        case 0x201304u: goto label_201304;
        case 0x201308u: goto label_201308;
        case 0x20130cu: goto label_20130c;
        case 0x201310u: goto label_201310;
        case 0x201314u: goto label_201314;
        case 0x201318u: goto label_201318;
        case 0x20131cu: goto label_20131c;
        case 0x201320u: goto label_201320;
        case 0x201324u: goto label_201324;
        case 0x201328u: goto label_201328;
        case 0x20132cu: goto label_20132c;
        case 0x201330u: goto label_201330;
        case 0x201334u: goto label_201334;
        case 0x201338u: goto label_201338;
        case 0x20133cu: goto label_20133c;
        case 0x201340u: goto label_201340;
        case 0x201344u: goto label_201344;
        case 0x201348u: goto label_201348;
        case 0x20134cu: goto label_20134c;
        case 0x201350u: goto label_201350;
        case 0x201354u: goto label_201354;
        case 0x201358u: goto label_201358;
        case 0x20135cu: goto label_20135c;
        case 0x201360u: goto label_201360;
        case 0x201364u: goto label_201364;
        case 0x201368u: goto label_201368;
        case 0x20136cu: goto label_20136c;
        case 0x201370u: goto label_201370;
        case 0x201374u: goto label_201374;
        case 0x201378u: goto label_201378;
        case 0x20137cu: goto label_20137c;
        default: break;
    }

    ctx->pc = 0x201230u;

label_201230:
    // 0x201230: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x201230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_201234:
    // 0x201234: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x201234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_201238:
    // 0x201238: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x201238u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_20123c:
    // 0x20123c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20123cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_201240:
    // 0x201240: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x201240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_201244:
    // 0x201244: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x201244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_201248:
    // 0x201248: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x201248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_20124c:
    // 0x20124c: 0x50600048  beql        $v1, $zero, . + 4 + (0x48 << 2)
label_201250:
    if (ctx->pc == 0x201250u) {
        ctx->pc = 0x201250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20124Cu;
        // 0x201250: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x201254u;
        goto label_201254;
    }
    ctx->pc = 0x20124Cu;
    {
        const bool branch_taken_0x20124c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20124c) {
            ctx->pc = 0x201250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20124Cu;
            // 0x201250: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x201370u;
            goto label_201370;
        }
    }
    ctx->pc = 0x201254u;
label_201254:
    // 0x201254: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x201254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_201258:
    // 0x201258: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x201258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_20125c:
    // 0x20125c: 0x10430043  beq         $v0, $v1, . + 4 + (0x43 << 2)
label_201260:
    if (ctx->pc == 0x201260u) {
        ctx->pc = 0x201260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20125Cu;
        // 0x201260: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x201264u;
        goto label_201264;
    }
    ctx->pc = 0x20125Cu;
    {
        const bool branch_taken_0x20125c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x201260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20125Cu;
        // 0x201260: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20125c) {
            ctx->pc = 0x20136Cu;
            goto label_20136c;
        }
    }
    ctx->pc = 0x201264u;
label_201264:
    // 0x201264: 0x0  nop
    ctx->pc = 0x201264u;
    // NOP
label_201268:
    // 0x201268: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x201268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_20126c:
    // 0x20126c: 0x16020022  bne         $s0, $v0, . + 4 + (0x22 << 2)
label_201270:
    if (ctx->pc == 0x201270u) {
        ctx->pc = 0x201270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20126Cu;
        // 0x201270: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x201274u;
        goto label_201274;
    }
    ctx->pc = 0x20126Cu;
    {
        const bool branch_taken_0x20126c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x201270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20126Cu;
        // 0x201270: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20126c) {
            ctx->pc = 0x2012F8u;
            goto label_2012f8;
        }
    }
    ctx->pc = 0x201274u;
label_201274:
    // 0x201274: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x201274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_201278:
    // 0x201278: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x201278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_20127c:
    // 0x20127c: 0xc442c658  lwc1        $f2, -0x39A8($v0)
    ctx->pc = 0x20127cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_201280:
    // 0x201280: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x201280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_201284:
    // 0x201284: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x201284u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_201288:
    // 0x201288: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x201288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_20128c:
    // 0x20128c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x20128cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_201290:
    // 0x201290: 0xc4a000e0  lwc1        $f0, 0xE0($a1)
    ctx->pc = 0x201290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_201294:
    // 0x201294: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x201294u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_201298:
    // 0x201298: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x201298u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_20129c:
    // 0x20129c: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x20129cu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_2012a0:
    // 0x2012a0: 0x46030029  min.s       $f0, $f0, $f3
    ctx->pc = 0x2012a0u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[3]);
label_2012a4:
    // 0x2012a4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2012a4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2012a8:
    // 0x2012a8: 0x0  nop
    ctx->pc = 0x2012a8u;
    // NOP
label_2012ac:
    // 0x2012ac: 0x4500002a  bc1f        . + 4 + (0x2A << 2)
label_2012b0:
    if (ctx->pc == 0x2012B0u) {
        ctx->pc = 0x2012B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012ACu;
        // 0x2012b0: 0xe4a000e0  swc1        $f0, 0xE0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 224), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2012B4u;
        goto label_2012b4;
    }
    ctx->pc = 0x2012ACu;
    {
        const bool branch_taken_0x2012ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2012B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012ACu;
        // 0x2012b0: 0xe4a000e0  swc1        $f0, 0xE0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 224), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2012ac) {
            ctx->pc = 0x201358u;
            goto label_201358;
        }
    }
    ctx->pc = 0x2012B4u;
label_2012b4:
    // 0x2012b4: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x2012b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_2012b8:
    // 0x2012b8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2012b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_2012bc:
    // 0x2012bc: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_2012c0:
    if (ctx->pc == 0x2012C0u) {
        ctx->pc = 0x2012C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012BCu;
        // 0x2012c0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2012C4u;
        goto label_2012c4;
    }
    ctx->pc = 0x2012BCu;
    {
        const bool branch_taken_0x2012bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2012C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012BCu;
        // 0x2012c0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2012bc) {
            ctx->pc = 0x201358u;
            goto label_201358;
        }
    }
    ctx->pc = 0x2012C4u;
label_2012c4:
    // 0x2012c4: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x2012c4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2012c8:
    // 0x2012c8: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x2012c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_2012cc:
    // 0x2012cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2012ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2012d0:
    // 0x2012d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2012d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2012d4:
    // 0x2012d4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2012d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2012d8:
    // 0x2012d8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2012d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2012dc:
    // 0x2012dc: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x2012dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_2012e0:
    // 0x2012e0: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x2012e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_2012e4:
    // 0x2012e4: 0x40f809  jalr        $v0
label_2012e8:
    if (ctx->pc == 0x2012E8u) {
        ctx->pc = 0x2012E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012E4u;
        // 0x2012e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2012ECu;
        goto label_2012ec;
    }
    ctx->pc = 0x2012E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2012ECu);
        ctx->pc = 0x2012E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012E4u;
        // 0x2012e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2012E4u, 0x2012ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2012ECu;
label_2012ec:
    // 0x2012ec: 0x1000001b  b           . + 4 + (0x1B << 2)
label_2012f0:
    if (ctx->pc == 0x2012F0u) {
        ctx->pc = 0x2012F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012ECu;
        // 0x2012f0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2012F4u;
        goto label_2012f4;
    }
    ctx->pc = 0x2012ECu;
    {
        const bool branch_taken_0x2012ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2012F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012ECu;
        // 0x2012f0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2012ec) {
            ctx->pc = 0x20135Cu;
            goto label_20135c;
        }
    }
    ctx->pc = 0x2012F4u;
label_2012f4:
    // 0x2012f4: 0x0  nop
    ctx->pc = 0x2012f4u;
    // NOP
label_2012f8:
    // 0x2012f8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2012f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_2012fc:
    // 0x2012fc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2012fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_201300:
    // 0x201300: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x201300u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_201304:
    // 0x201304: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
label_201308:
    if (ctx->pc == 0x201308u) {
        ctx->pc = 0x201308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201304u;
        // 0x201308: 0x94820004  lhu         $v0, 0x4($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20130Cu;
        goto label_20130c;
    }
    ctx->pc = 0x201304u;
    {
        const bool branch_taken_0x201304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x201304) {
            ctx->pc = 0x201308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201304u;
            // 0x201308: 0x94820004  lhu         $v0, 0x4($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20131Cu;
            goto label_20131c;
        }
    }
    ctx->pc = 0x20130Cu;
label_20130c:
    // 0x20130c: 0xc04b932  jal         func_12E4C8
label_201310:
    if (ctx->pc == 0x201310u) {
        ctx->pc = 0x201310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20130Cu;
        // 0x201310: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x201314u;
        goto label_201314;
    }
    ctx->pc = 0x20130Cu;
    SET_GPR_U32(ctx, 31, 0x201314u);
    ctx->pc = 0x201310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20130Cu;
    // 0x201310: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12E4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E4C8u, 0x20130Cu, 0x201314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201314u;
label_201314:
    // 0x201314: 0x10000011  b           . + 4 + (0x11 << 2)
label_201318:
    if (ctx->pc == 0x201318u) {
        ctx->pc = 0x201318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201314u;
        // 0x201318: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20131Cu;
        goto label_20131c;
    }
    ctx->pc = 0x201314u;
    {
        const bool branch_taken_0x201314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201314u;
        // 0x201318: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201314) {
            ctx->pc = 0x20135Cu;
            goto label_20135c;
        }
    }
    ctx->pc = 0x20131Cu;
label_20131c:
    // 0x20131c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x20131cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_201320:
    // 0x201320: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_201324:
    if (ctx->pc == 0x201324u) {
        ctx->pc = 0x201324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201320u;
        // 0x201324: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x201328u;
        goto label_201328;
    }
    ctx->pc = 0x201320u;
    {
        const bool branch_taken_0x201320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x201324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201320u;
        // 0x201324: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201320) {
            ctx->pc = 0x201358u;
            goto label_201358;
        }
    }
    ctx->pc = 0x201328u;
label_201328:
    // 0x201328: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x201328u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_20132c:
    // 0x20132c: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x20132cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_201330:
    // 0x201330: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x201330u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_201334:
    // 0x201334: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x201334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_201338:
    // 0x201338: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x201338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_20133c:
    // 0x20133c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x20133cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_201340:
    // 0x201340: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x201340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_201344:
    // 0x201344: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x201344u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_201348:
    // 0x201348: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x201348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_20134c:
    // 0x20134c: 0x40f809  jalr        $v0
label_201350:
    if (ctx->pc == 0x201350u) {
        ctx->pc = 0x201350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20134Cu;
        // 0x201350: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x201354u;
        goto label_201354;
    }
    ctx->pc = 0x20134Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x201354u);
        ctx->pc = 0x201350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20134Cu;
        // 0x201350: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20134Cu, 0x201354u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x201354u;
label_201354:
    // 0x201354: 0x0  nop
    ctx->pc = 0x201354u;
    // NOP
label_201358:
    // 0x201358: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x201358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_20135c:
    // 0x20135c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x20135cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_201360:
    // 0x201360: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x201360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_201364:
    // 0x201364: 0x1443ffc0  bne         $v0, $v1, . + 4 + (-0x40 << 2)
label_201368:
    if (ctx->pc == 0x201368u) {
        ctx->pc = 0x201368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201364u;
        // 0x201368: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20136Cu;
        goto label_20136c;
    }
    ctx->pc = 0x201364u;
    {
        const bool branch_taken_0x201364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x201368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201364u;
        // 0x201368: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201364) {
            ctx->pc = 0x201268u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_201268;
        }
    }
    ctx->pc = 0x20136Cu;
label_20136c:
    // 0x20136c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x20136cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_201370:
    // 0x201370: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x201370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_201374:
    // 0x201374: 0x3e00008  jr          $ra
label_201378:
    if (ctx->pc == 0x201378u) {
        ctx->pc = 0x201378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201374u;
        // 0x201378: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20137Cu;
        goto label_20137c;
    }
    ctx->pc = 0x201374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201374u;
        // 0x201378: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20137Cu;
label_20137c:
    // 0x20137c: 0x0  nop
    ctx->pc = 0x20137cu;
    // NOP
    ctx->pc = 0x201380u;
}
