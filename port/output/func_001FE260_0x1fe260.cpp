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

// Function: func_001FE260
// Address: 0x1fe260 - 0x1fe4f0
void func_001FE260_0x1fe260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001FE260_0x1fe260");
#endif

    switch (ctx->pc) {
        case 0x1fe260u: goto label_1fe260;
        case 0x1fe264u: goto label_1fe264;
        case 0x1fe268u: goto label_1fe268;
        case 0x1fe26cu: goto label_1fe26c;
        case 0x1fe270u: goto label_1fe270;
        case 0x1fe274u: goto label_1fe274;
        case 0x1fe278u: goto label_1fe278;
        case 0x1fe27cu: goto label_1fe27c;
        case 0x1fe280u: goto label_1fe280;
        case 0x1fe284u: goto label_1fe284;
        case 0x1fe288u: goto label_1fe288;
        case 0x1fe28cu: goto label_1fe28c;
        case 0x1fe290u: goto label_1fe290;
        case 0x1fe294u: goto label_1fe294;
        case 0x1fe298u: goto label_1fe298;
        case 0x1fe29cu: goto label_1fe29c;
        case 0x1fe2a0u: goto label_1fe2a0;
        case 0x1fe2a4u: goto label_1fe2a4;
        case 0x1fe2a8u: goto label_1fe2a8;
        case 0x1fe2acu: goto label_1fe2ac;
        case 0x1fe2b0u: goto label_1fe2b0;
        case 0x1fe2b4u: goto label_1fe2b4;
        case 0x1fe2b8u: goto label_1fe2b8;
        case 0x1fe2bcu: goto label_1fe2bc;
        case 0x1fe2c0u: goto label_1fe2c0;
        case 0x1fe2c4u: goto label_1fe2c4;
        case 0x1fe2c8u: goto label_1fe2c8;
        case 0x1fe2ccu: goto label_1fe2cc;
        case 0x1fe2d0u: goto label_1fe2d0;
        case 0x1fe2d4u: goto label_1fe2d4;
        case 0x1fe2d8u: goto label_1fe2d8;
        case 0x1fe2dcu: goto label_1fe2dc;
        case 0x1fe2e0u: goto label_1fe2e0;
        case 0x1fe2e4u: goto label_1fe2e4;
        case 0x1fe2e8u: goto label_1fe2e8;
        case 0x1fe2ecu: goto label_1fe2ec;
        case 0x1fe2f0u: goto label_1fe2f0;
        case 0x1fe2f4u: goto label_1fe2f4;
        case 0x1fe2f8u: goto label_1fe2f8;
        case 0x1fe2fcu: goto label_1fe2fc;
        case 0x1fe300u: goto label_1fe300;
        case 0x1fe304u: goto label_1fe304;
        case 0x1fe308u: goto label_1fe308;
        case 0x1fe30cu: goto label_1fe30c;
        case 0x1fe310u: goto label_1fe310;
        case 0x1fe314u: goto label_1fe314;
        case 0x1fe318u: goto label_1fe318;
        case 0x1fe31cu: goto label_1fe31c;
        case 0x1fe320u: goto label_1fe320;
        case 0x1fe324u: goto label_1fe324;
        case 0x1fe328u: goto label_1fe328;
        case 0x1fe32cu: goto label_1fe32c;
        case 0x1fe330u: goto label_1fe330;
        case 0x1fe334u: goto label_1fe334;
        case 0x1fe338u: goto label_1fe338;
        case 0x1fe33cu: goto label_1fe33c;
        case 0x1fe340u: goto label_1fe340;
        case 0x1fe344u: goto label_1fe344;
        case 0x1fe348u: goto label_1fe348;
        case 0x1fe34cu: goto label_1fe34c;
        case 0x1fe350u: goto label_1fe350;
        case 0x1fe354u: goto label_1fe354;
        case 0x1fe358u: goto label_1fe358;
        case 0x1fe35cu: goto label_1fe35c;
        case 0x1fe360u: goto label_1fe360;
        case 0x1fe364u: goto label_1fe364;
        case 0x1fe368u: goto label_1fe368;
        case 0x1fe36cu: goto label_1fe36c;
        case 0x1fe370u: goto label_1fe370;
        case 0x1fe374u: goto label_1fe374;
        case 0x1fe378u: goto label_1fe378;
        case 0x1fe37cu: goto label_1fe37c;
        case 0x1fe380u: goto label_1fe380;
        case 0x1fe384u: goto label_1fe384;
        case 0x1fe388u: goto label_1fe388;
        case 0x1fe38cu: goto label_1fe38c;
        case 0x1fe390u: goto label_1fe390;
        case 0x1fe394u: goto label_1fe394;
        case 0x1fe398u: goto label_1fe398;
        case 0x1fe39cu: goto label_1fe39c;
        case 0x1fe3a0u: goto label_1fe3a0;
        case 0x1fe3a4u: goto label_1fe3a4;
        case 0x1fe3a8u: goto label_1fe3a8;
        case 0x1fe3acu: goto label_1fe3ac;
        case 0x1fe3b0u: goto label_1fe3b0;
        case 0x1fe3b4u: goto label_1fe3b4;
        case 0x1fe3b8u: goto label_1fe3b8;
        case 0x1fe3bcu: goto label_1fe3bc;
        case 0x1fe3c0u: goto label_1fe3c0;
        case 0x1fe3c4u: goto label_1fe3c4;
        case 0x1fe3c8u: goto label_1fe3c8;
        case 0x1fe3ccu: goto label_1fe3cc;
        case 0x1fe3d0u: goto label_1fe3d0;
        case 0x1fe3d4u: goto label_1fe3d4;
        case 0x1fe3d8u: goto label_1fe3d8;
        case 0x1fe3dcu: goto label_1fe3dc;
        case 0x1fe3e0u: goto label_1fe3e0;
        case 0x1fe3e4u: goto label_1fe3e4;
        case 0x1fe3e8u: goto label_1fe3e8;
        case 0x1fe3ecu: goto label_1fe3ec;
        case 0x1fe3f0u: goto label_1fe3f0;
        case 0x1fe3f4u: goto label_1fe3f4;
        case 0x1fe3f8u: goto label_1fe3f8;
        case 0x1fe3fcu: goto label_1fe3fc;
        case 0x1fe400u: goto label_1fe400;
        case 0x1fe404u: goto label_1fe404;
        case 0x1fe408u: goto label_1fe408;
        case 0x1fe40cu: goto label_1fe40c;
        case 0x1fe410u: goto label_1fe410;
        case 0x1fe414u: goto label_1fe414;
        case 0x1fe418u: goto label_1fe418;
        case 0x1fe41cu: goto label_1fe41c;
        case 0x1fe420u: goto label_1fe420;
        case 0x1fe424u: goto label_1fe424;
        case 0x1fe428u: goto label_1fe428;
        case 0x1fe42cu: goto label_1fe42c;
        case 0x1fe430u: goto label_1fe430;
        case 0x1fe434u: goto label_1fe434;
        case 0x1fe438u: goto label_1fe438;
        case 0x1fe43cu: goto label_1fe43c;
        case 0x1fe440u: goto label_1fe440;
        case 0x1fe444u: goto label_1fe444;
        case 0x1fe448u: goto label_1fe448;
        case 0x1fe44cu: goto label_1fe44c;
        case 0x1fe450u: goto label_1fe450;
        case 0x1fe454u: goto label_1fe454;
        case 0x1fe458u: goto label_1fe458;
        case 0x1fe45cu: goto label_1fe45c;
        case 0x1fe460u: goto label_1fe460;
        case 0x1fe464u: goto label_1fe464;
        case 0x1fe468u: goto label_1fe468;
        case 0x1fe46cu: goto label_1fe46c;
        case 0x1fe470u: goto label_1fe470;
        case 0x1fe474u: goto label_1fe474;
        case 0x1fe478u: goto label_1fe478;
        case 0x1fe47cu: goto label_1fe47c;
        case 0x1fe480u: goto label_1fe480;
        case 0x1fe484u: goto label_1fe484;
        case 0x1fe488u: goto label_1fe488;
        case 0x1fe48cu: goto label_1fe48c;
        case 0x1fe490u: goto label_1fe490;
        case 0x1fe494u: goto label_1fe494;
        case 0x1fe498u: goto label_1fe498;
        case 0x1fe49cu: goto label_1fe49c;
        case 0x1fe4a0u: goto label_1fe4a0;
        case 0x1fe4a4u: goto label_1fe4a4;
        case 0x1fe4a8u: goto label_1fe4a8;
        case 0x1fe4acu: goto label_1fe4ac;
        case 0x1fe4b0u: goto label_1fe4b0;
        case 0x1fe4b4u: goto label_1fe4b4;
        case 0x1fe4b8u: goto label_1fe4b8;
        case 0x1fe4bcu: goto label_1fe4bc;
        case 0x1fe4c0u: goto label_1fe4c0;
        case 0x1fe4c4u: goto label_1fe4c4;
        case 0x1fe4c8u: goto label_1fe4c8;
        case 0x1fe4ccu: goto label_1fe4cc;
        case 0x1fe4d0u: goto label_1fe4d0;
        case 0x1fe4d4u: goto label_1fe4d4;
        case 0x1fe4d8u: goto label_1fe4d8;
        case 0x1fe4dcu: goto label_1fe4dc;
        case 0x1fe4e0u: goto label_1fe4e0;
        case 0x1fe4e4u: goto label_1fe4e4;
        case 0x1fe4e8u: goto label_1fe4e8;
        case 0x1fe4ecu: goto label_1fe4ec;
        default: break;
    }

    ctx->pc = 0x1fe260u;

label_1fe260:
    // 0x1fe260: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x1fe260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_1fe264:
    // 0x1fe264: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x1fe264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
label_1fe268:
    // 0x1fe268: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x1fe268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
label_1fe26c:
    // 0x1fe26c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1fe26cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1fe270:
    // 0x1fe270: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x1fe270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
label_1fe274:
    // 0x1fe274: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1fe274u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fe278:
    // 0x1fe278: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x1fe278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
label_1fe27c:
    // 0x1fe27c: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x1fe27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
label_1fe280:
    // 0x1fe280: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x1fe280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
label_1fe284:
    // 0x1fe284: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x1fe284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
label_1fe288:
    // 0x1fe288: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x1fe288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
label_1fe28c:
    // 0x1fe28c: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x1fe28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
label_1fe290:
    // 0x1fe290: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1fe290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_1fe294:
    // 0x1fe294: 0xc64c0024  lwc1        $f12, 0x24($s2)
    ctx->pc = 0x1fe294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1fe298:
    // 0x1fe298: 0xc64d0028  lwc1        $f13, 0x28($s2)
    ctx->pc = 0x1fe298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1fe29c:
    // 0x1fe29c: 0x9e170174  lwu         $s7, 0x174($s0)
    ctx->pc = 0x1fe29cu;
    SET_GPR_ZE32(ctx, 23, READ32(ADD32(GPR_U32(ctx, 16), 372)));
label_1fe2a0:
    // 0x1fe2a0: 0xc07f4d0  jal         func_1FD340
label_1fe2a4:
    if (ctx->pc == 0x1FE2A4u) {
        ctx->pc = 0x1FE2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE2A0u;
        // 0x1fe2a4: 0x9e1e02d8  lwu         $fp, 0x2D8($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 30, READ32(ADD32(GPR_U32(ctx, 16), 728)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE2A8u;
        goto label_1fe2a8;
    }
    ctx->pc = 0x1FE2A0u;
    SET_GPR_U32(ctx, 31, 0x1FE2A8u);
    ctx->pc = 0x1FE2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE2A0u;
    // 0x1fe2a4: 0x9e1e02d8  lwu         $fp, 0x2D8($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 30, READ32(ADD32(GPR_U32(ctx, 16), 728)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD340u, 0x1FE2A0u, 0x1FE2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE2A8u;
label_1fe2a8:
    // 0x1fe2a8: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x1fe2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_1fe2ac:
    // 0x1fe2ac: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1fe2acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fe2b0:
    // 0x1fe2b0: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x1fe2b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_1fe2b4:
    // 0x1fe2b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1fe2b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1fe2b8:
    // 0x1fe2b8: 0x5040007a  beql        $v0, $zero, . + 4 + (0x7A << 2)
label_1fe2bc:
    if (ctx->pc == 0x1FE2BCu) {
        ctx->pc = 0x1FE2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE2B8u;
        // 0x1fe2bc: 0xfe570000  sd          $s7, 0x0($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE2C0u;
        goto label_1fe2c0;
    }
    ctx->pc = 0x1FE2B8u;
    {
        const bool branch_taken_0x1fe2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe2b8) {
            ctx->pc = 0x1FE2BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE2B8u;
            // 0x1fe2bc: 0xfe570000  sd          $s7, 0x0($s2) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE4A4u;
            goto label_1fe4a4;
        }
    }
    ctx->pc = 0x1FE2C0u;
label_1fe2c0:
    // 0x1fe2c0: 0xc6410010  lwc1        $f1, 0x10($s2)
    ctx->pc = 0x1fe2c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1fe2c4:
    // 0x1fe2c4: 0xc6400024  lwc1        $f0, 0x24($s2)
    ctx->pc = 0x1fe2c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1fe2c8:
    // 0x1fe2c8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1fe2c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1fe2cc:
    // 0x1fe2cc: 0x0  nop
    ctx->pc = 0x1fe2ccu;
    // NOP
label_1fe2d0:
    // 0x1fe2d0: 0x45000073  bc1f        . + 4 + (0x73 << 2)
label_1fe2d4:
    if (ctx->pc == 0x1FE2D4u) {
        ctx->pc = 0x1FE2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE2D0u;
        // 0x1fe2d4: 0x34620001  ori         $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE2D8u;
        goto label_1fe2d8;
    }
    ctx->pc = 0x1FE2D0u;
    {
        const bool branch_taken_0x1fe2d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1FE2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE2D0u;
        // 0x1fe2d4: 0x34620001  ori         $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe2d0) {
            ctx->pc = 0x1FE4A0u;
            goto label_1fe4a0;
        }
    }
    ctx->pc = 0x1FE2D8u;
label_1fe2d8:
    // 0x1fe2d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fe2d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fe2dc:
    // 0x1fe2dc: 0xc077eea  jal         func_1DFBA8
label_1fe2e0:
    if (ctx->pc == 0x1FE2E0u) {
        ctx->pc = 0x1FE2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE2DCu;
        // 0x1fe2e0: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE2E4u;
        goto label_1fe2e4;
    }
    ctx->pc = 0x1FE2DCu;
    SET_GPR_U32(ctx, 31, 0x1FE2E4u);
    ctx->pc = 0x1FE2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE2DCu;
    // 0x1fe2e0: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFBA8u, 0x1FE2DCu, 0x1FE2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE2E4u;
label_1fe2e4:
    // 0x1fe2e4: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x1fe2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_1fe2e8:
    // 0x1fe2e8: 0x5040006e  beql        $v0, $zero, . + 4 + (0x6E << 2)
label_1fe2ec:
    if (ctx->pc == 0x1FE2ECu) {
        ctx->pc = 0x1FE2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE2E8u;
        // 0x1fe2ec: 0xfe570000  sd          $s7, 0x0($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE2F0u;
        goto label_1fe2f0;
    }
    ctx->pc = 0x1FE2E8u;
    {
        const bool branch_taken_0x1fe2e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe2e8) {
            ctx->pc = 0x1FE2ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE2E8u;
            // 0x1fe2ec: 0xfe570000  sd          $s7, 0x0($s2) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE4A4u;
            goto label_1fe4a4;
        }
    }
    ctx->pc = 0x1FE2F0u;
label_1fe2f0:
    // 0x1fe2f0: 0x4be3033c  vmove.xyzw  $vf3, $vf0
    ctx->pc = 0x1fe2f0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_1fe2f4:
    // 0x1fe2f4: 0x8e140000  lw          $s4, 0x0($s0)
    ctx->pc = 0x1fe2f4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fe2f8:
    // 0x1fe2f8: 0x4be21b3d  vmr32.xyzw  $vf2, $vf3
    ctx->pc = 0x1fe2f8u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1fe2fc:
    // 0x1fe2fc: 0xfba30030  sqc2        $vf3, 0x30($sp)
    ctx->pc = 0x1fe2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[3]));
label_1fe300:
    // 0x1fe300: 0x4be1133d  vmr32.xyzw  $vf1, $vf2
    ctx->pc = 0x1fe300u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1fe304:
    // 0x1fe304: 0xfba20020  sqc2        $vf2, 0x20($sp)
    ctx->pc = 0x1fe304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[2]));
label_1fe308:
    // 0x1fe308: 0x4be40b3d  vmr32.xyzw  $vf4, $vf1
    ctx->pc = 0x1fe308u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_1fe30c:
    // 0x1fe30c: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x1fe30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_1fe310:
    // 0x1fe310: 0xfba40000  sqc2        $vf4, 0x0($sp)
    ctx->pc = 0x1fe310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]));
label_1fe314:
    // 0x1fe314: 0xfba30040  sqc2        $vf3, 0x40($sp)
    ctx->pc = 0x1fe314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[3]));
label_1fe318:
    // 0x1fe318: 0xfba20050  sqc2        $vf2, 0x50($sp)
    ctx->pc = 0x1fe318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
label_1fe31c:
    // 0x1fe31c: 0xfba10060  sqc2        $vf1, 0x60($sp)
    ctx->pc = 0x1fe31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
label_1fe320:
    // 0x1fe320: 0xfba40070  sqc2        $vf4, 0x70($sp)
    ctx->pc = 0x1fe320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[4]));
label_1fe324:
    // 0x1fe324: 0x3c110033  lui         $s1, 0x33
    ctx->pc = 0x1fe324u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
label_1fe328:
    // 0x1fe328: 0x2630e848  addiu       $s0, $s1, -0x17B8
    ctx->pc = 0x1fe328u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294961224));
label_1fe32c:
    // 0x1fe32c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1fe32cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1fe330:
    // 0x1fe330: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1fe330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1fe334:
    // 0x1fe334: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1fe334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1fe338:
    // 0x1fe338: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x1fe338u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1fe33c:
    // 0x1fe33c: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1fe33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1fe340:
    // 0x1fe340: 0x40f809  jalr        $v0
label_1fe344:
    if (ctx->pc == 0x1FE344u) {
        ctx->pc = 0x1FE344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE340u;
        // 0x1fe344: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE348u;
        goto label_1fe348;
    }
    ctx->pc = 0x1FE340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FE348u);
        ctx->pc = 0x1FE344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE340u;
        // 0x1fe344: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE340u, 0x1FE348u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FE348u;
label_1fe348:
    // 0x1fe348: 0x8c450088  lw          $a1, 0x88($v0)
    ctx->pc = 0x1fe348u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_1fe34c:
    // 0x1fe34c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1fe34cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1fe350:
    // 0x1fe350: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1fe350u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1fe354:
    // 0x1fe354: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1fe354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1fe358:
    // 0x1fe358: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1fe358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1fe35c:
    // 0x1fe35c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1fe35cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1fe360:
    // 0x1fe360: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x1fe360u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_1fe364:
    // 0x1fe364: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1fe364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1fe368:
    // 0x1fe368: 0x40f809  jalr        $v0
label_1fe36c:
    if (ctx->pc == 0x1FE36Cu) {
        ctx->pc = 0x1FE36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE368u;
        // 0x1fe36c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE370u;
        goto label_1fe370;
    }
    ctx->pc = 0x1FE368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FE370u);
        ctx->pc = 0x1FE36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE368u;
        // 0x1fe36c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE368u, 0x1FE370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FE370u;
label_1fe370:
    // 0x1fe370: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1fe370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1fe374:
    // 0x1fe374: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1fe374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1fe378:
    // 0x1fe378: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1fe378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1fe37c:
    // 0x1fe37c: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x1fe37cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1fe380:
    // 0x1fe380: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1fe380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1fe384:
    // 0x1fe384: 0x40f809  jalr        $v0
label_1fe388:
    if (ctx->pc == 0x1FE388u) {
        ctx->pc = 0x1FE388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE384u;
        // 0x1fe388: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE38Cu;
        goto label_1fe38c;
    }
    ctx->pc = 0x1FE384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FE38Cu);
        ctx->pc = 0x1FE388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE384u;
        // 0x1fe388: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE384u, 0x1FE38Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FE38Cu;
label_1fe38c:
    // 0x1fe38c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1fe38cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1fe390:
    // 0x1fe390: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x1fe390u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1fe394:
    // 0x1fe394: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fe394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1fe398:
    // 0x1fe398: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1fe398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fe39c:
    // 0x1fe39c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1fe39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1fe3a0:
    // 0x1fe3a0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1fe3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1fe3a4:
    // 0x1fe3a4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1fe3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1fe3a8:
    // 0x1fe3a8: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x1fe3a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_1fe3ac:
    // 0x1fe3ac: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1fe3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1fe3b0:
    // 0x1fe3b0: 0x40f809  jalr        $v0
label_1fe3b4:
    if (ctx->pc == 0x1FE3B4u) {
        ctx->pc = 0x1FE3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3B0u;
        // 0x1fe3b4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE3B8u;
        goto label_1fe3b8;
    }
    ctx->pc = 0x1FE3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FE3B8u);
        ctx->pc = 0x1FE3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3B0u;
        // 0x1fe3b4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE3B0u, 0x1FE3B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FE3B8u;
label_1fe3b8:
    // 0x1fe3b8: 0xc089990  jal         func_226640
label_1fe3bc:
    if (ctx->pc == 0x1FE3BCu) {
        ctx->pc = 0x1FE3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3B8u;
        // 0x1fe3bc: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE3C0u;
        goto label_1fe3c0;
    }
    ctx->pc = 0x1FE3B8u;
    SET_GPR_U32(ctx, 31, 0x1FE3C0u);
    ctx->pc = 0x1FE3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE3B8u;
    // 0x1fe3bc: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226640u, 0x1FE3B8u, 0x1FE3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE3C0u;
label_1fe3c0:
    // 0x1fe3c0: 0x8e450020  lw          $a1, 0x20($s2)
    ctx->pc = 0x1fe3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_1fe3c4:
    // 0x1fe3c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fe3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fe3c8:
    // 0x1fe3c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1fe3c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1fe3cc:
    // 0x1fe3cc: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1fe3ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1fe3d0:
    // 0x1fe3d0: 0xc089e44  jal         func_227910
label_1fe3d4:
    if (ctx->pc == 0x1FE3D4u) {
        ctx->pc = 0x1FE3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3D0u;
        // 0x1fe3d4: 0x2408fffd  addiu       $t0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE3D8u;
        goto label_1fe3d8;
    }
    ctx->pc = 0x1FE3D0u;
    SET_GPR_U32(ctx, 31, 0x1FE3D8u);
    ctx->pc = 0x1FE3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE3D0u;
    // 0x1fe3d4: 0x2408fffd  addiu       $t0, $zero, -0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227910u, 0x1FE3D0u, 0x1FE3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE3D8u;
label_1fe3d8:
    // 0x1fe3d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1fe3d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fe3dc:
    // 0x1fe3dc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1fe3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1fe3e0:
    // 0x1fe3e0: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x1fe3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_1fe3e4:
    // 0x1fe3e4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1fe3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1fe3e8:
    // 0x1fe3e8: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_1fe3ec:
    if (ctx->pc == 0x1FE3ECu) {
        ctx->pc = 0x1FE3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3E8u;
        // 0x1fe3ec: 0x27b10080  addiu       $s1, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE3F0u;
        goto label_1fe3f0;
    }
    ctx->pc = 0x1FE3E8u;
    {
        const bool branch_taken_0x1fe3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE3E8u;
        // 0x1fe3ec: 0x27b10080  addiu       $s1, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe3e8) {
            ctx->pc = 0x1FE468u;
            goto label_1fe468;
        }
    }
    ctx->pc = 0x1FE3F0u;
label_1fe3f0:
    // 0x1fe3f0: 0x8e86001c  lw          $a2, 0x1C($s4)
    ctx->pc = 0x1fe3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_1fe3f4:
    // 0x1fe3f4: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x1fe3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_1fe3f8:
    // 0x1fe3f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fe3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1fe3fc:
    // 0x1fe3fc: 0x24a57968  addiu       $a1, $a1, 0x7968
    ctx->pc = 0x1fe3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31080));
label_1fe400:
    // 0x1fe400: 0xc0a28ac  jal         func_28A2B0
label_1fe404:
    if (ctx->pc == 0x1FE404u) {
        ctx->pc = 0x1FE404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE400u;
        // 0x1fe404: 0x24c6000c  addiu       $a2, $a2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE408u;
        goto label_1fe408;
    }
    ctx->pc = 0x1FE400u;
    SET_GPR_U32(ctx, 31, 0x1FE408u);
    ctx->pc = 0x1FE404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE400u;
    // 0x1fe404: 0x24c6000c  addiu       $a2, $a2, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A2B0u, 0x1FE400u, 0x1FE408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE408u;
label_1fe408:
    // 0x1fe408: 0xc05e996  jal         func_17A658
label_1fe40c:
    if (ctx->pc == 0x1FE40Cu) {
        ctx->pc = 0x1FE40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE408u;
        // 0x1fe40c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE410u;
        goto label_1fe410;
    }
    ctx->pc = 0x1FE408u;
    SET_GPR_U32(ctx, 31, 0x1FE410u);
    ctx->pc = 0x1FE40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE408u;
    // 0x1fe40c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x1FE408u, 0x1FE410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE410u;
label_1fe410:
    // 0x1fe410: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fe410u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fe414:
    // 0x1fe414: 0x5600000c  bnel        $s0, $zero, . + 4 + (0xC << 2)
label_1fe418:
    if (ctx->pc == 0x1FE418u) {
        ctx->pc = 0x1FE418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE414u;
        // 0x1fe418: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE41Cu;
        goto label_1fe41c;
    }
    ctx->pc = 0x1FE414u;
    {
        const bool branch_taken_0x1fe414 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe414) {
            ctx->pc = 0x1FE418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE414u;
            // 0x1fe418: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE448u;
            goto label_1fe448;
        }
    }
    ctx->pc = 0x1FE41Cu;
label_1fe41c:
    // 0x1fe41c: 0xc04f58c  jal         func_13D630
label_1fe420:
    if (ctx->pc == 0x1FE420u) {
        ctx->pc = 0x1FE420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE41Cu;
        // 0x1fe420: 0x240400a0  addiu       $a0, $zero, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE424u;
        goto label_1fe424;
    }
    ctx->pc = 0x1FE41Cu;
    SET_GPR_U32(ctx, 31, 0x1FE424u);
    ctx->pc = 0x1FE420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE41Cu;
    // 0x1fe420: 0x240400a0  addiu       $a0, $zero, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x1FE41Cu, 0x1FE424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE424u;
label_1fe424:
    // 0x1fe424: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fe424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fe428:
    // 0x1fe428: 0x8e840104  lw          $a0, 0x104($s4)
    ctx->pc = 0x1fe428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 260)));
label_1fe42c:
    // 0x1fe42c: 0xc089c86  jal         func_227218
label_1fe430:
    if (ctx->pc == 0x1FE430u) {
        ctx->pc = 0x1FE430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE42Cu;
        // 0x1fe430: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE434u;
        goto label_1fe434;
    }
    ctx->pc = 0x1FE42Cu;
    SET_GPR_U32(ctx, 31, 0x1FE434u);
    ctx->pc = 0x1FE430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE42Cu;
    // 0x1fe430: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227218u, 0x1FE42Cu, 0x1FE434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE434u;
label_1fe434:
    // 0x1fe434: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fe434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1fe438:
    // 0x1fe438: 0xc05e9fc  jal         func_17A7F0
label_1fe43c:
    if (ctx->pc == 0x1FE43Cu) {
        ctx->pc = 0x1FE43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE438u;
        // 0x1fe43c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE440u;
        goto label_1fe440;
    }
    ctx->pc = 0x1FE438u;
    SET_GPR_U32(ctx, 31, 0x1FE440u);
    ctx->pc = 0x1FE43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE438u;
    // 0x1fe43c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A7F0u, 0x1FE438u, 0x1FE440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE440u;
label_1fe440:
    // 0x1fe440: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x1fe440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_1fe444:
    // 0x1fe444: 0x0  nop
    ctx->pc = 0x1fe444u;
    // NOP
label_1fe448:
    // 0x1fe448: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1fe448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fe44c:
    // 0x1fe44c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1fe44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1fe450:
    // 0x1fe450: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1fe450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_1fe454:
    // 0x1fe454: 0xc089d48  jal         func_227520
label_1fe458:
    if (ctx->pc == 0x1FE458u) {
        ctx->pc = 0x1FE458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE454u;
        // 0x1fe458: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE45Cu;
        goto label_1fe45c;
    }
    ctx->pc = 0x1FE454u;
    SET_GPR_U32(ctx, 31, 0x1FE45Cu);
    ctx->pc = 0x1FE458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE454u;
    // 0x1fe458: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227520u, 0x1FE454u, 0x1FE45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE45Cu;
label_1fe45c:
    // 0x1fe45c: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x1fe45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
label_1fe460:
    // 0x1fe460: 0x2442e158  addiu       $v0, $v0, -0x1EA8
    ctx->pc = 0x1fe460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959448));
label_1fe464:
    // 0x1fe464: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x1fe464u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
label_1fe468:
    // 0x1fe468: 0x26b0e848  addiu       $s0, $s5, -0x17B8
    ctx->pc = 0x1fe468u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294961224));
label_1fe46c:
    // 0x1fe46c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1fe46cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1fe470:
    // 0x1fe470: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1fe470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1fe474:
    // 0x1fe474: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x1fe474u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_1fe478:
    // 0x1fe478: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1fe478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_1fe47c:
    // 0x1fe47c: 0x40f809  jalr        $v0
label_1fe480:
    if (ctx->pc == 0x1FE480u) {
        ctx->pc = 0x1FE480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE47Cu;
        // 0x1fe480: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE484u;
        goto label_1fe484;
    }
    ctx->pc = 0x1FE47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FE484u);
        ctx->pc = 0x1FE480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE47Cu;
        // 0x1fe480: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE47Cu, 0x1FE484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FE484u;
label_1fe484:
    // 0x1fe484: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x1fe484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_1fe488:
    // 0x1fe488: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1fe488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1fe48c:
    // 0x1fe48c: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x1fe48cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_1fe490:
    // 0x1fe490: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1fe490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_1fe494:
    // 0x1fe494: 0x40f809  jalr        $v0
label_1fe498:
    if (ctx->pc == 0x1FE498u) {
        ctx->pc = 0x1FE498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE494u;
        // 0x1fe498: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE49Cu;
        goto label_1fe49c;
    }
    ctx->pc = 0x1FE494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FE49Cu);
        ctx->pc = 0x1FE498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE494u;
        // 0x1fe498: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE494u, 0x1FE49Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FE49Cu;
label_1fe49c:
    // 0x1fe49c: 0x0  nop
    ctx->pc = 0x1fe49cu;
    // NOP
label_1fe4a0:
    // 0x1fe4a0: 0xfe570000  sd          $s7, 0x0($s2)
    ctx->pc = 0x1fe4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 23));
label_1fe4a4:
    // 0x1fe4a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fe4a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fe4a8:
    // 0x1fe4a8: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
label_1fe4ac:
    if (ctx->pc == 0x1FE4ACu) {
        ctx->pc = 0x1FE4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4A8u;
        // 0x1fe4ac: 0xfe5e0008  sd          $fp, 0x8($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE4B0u;
        goto label_1fe4b0;
    }
    ctx->pc = 0x1FE4A8u;
    {
        const bool branch_taken_0x1fe4a8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4A8u;
        // 0x1fe4ac: 0xfe5e0008  sd          $fp, 0x8($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 8), GPR_U64(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe4a8) {
            ctx->pc = 0x1FE4BCu;
            goto label_1fe4bc;
        }
    }
    ctx->pc = 0x1FE4B0u;
label_1fe4b0:
    // 0x1fe4b0: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x1fe4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_1fe4b4:
    // 0x1fe4b4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1fe4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_1fe4b8:
    // 0x1fe4b8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1fe4b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1fe4bc:
    // 0x1fe4bc: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x1fe4bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_1fe4c0:
    // 0x1fe4c0: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x1fe4c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_1fe4c4:
    // 0x1fe4c4: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x1fe4c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_1fe4c8:
    // 0x1fe4c8: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x1fe4c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_1fe4cc:
    // 0x1fe4cc: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x1fe4ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_1fe4d0:
    // 0x1fe4d0: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x1fe4d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1fe4d4:
    // 0x1fe4d4: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x1fe4d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1fe4d8:
    // 0x1fe4d8: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x1fe4d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1fe4dc:
    // 0x1fe4dc: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x1fe4dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1fe4e0:
    // 0x1fe4e0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1fe4e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_1fe4e4:
    // 0x1fe4e4: 0x3e00008  jr          $ra
label_1fe4e8:
    if (ctx->pc == 0x1FE4E8u) {
        ctx->pc = 0x1FE4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4E4u;
        // 0x1fe4e8: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE4ECu;
        goto label_1fe4ec;
    }
    ctx->pc = 0x1FE4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4E4u;
        // 0x1fe4e8: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE4ECu;
label_1fe4ec:
    // 0x1fe4ec: 0x0  nop
    ctx->pc = 0x1fe4ecu;
    // NOP
    ctx->pc = 0x1fe4f0u;
}
