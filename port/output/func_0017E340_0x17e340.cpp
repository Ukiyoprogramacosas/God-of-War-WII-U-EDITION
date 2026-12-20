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

// Function: func_0017E340
// Address: 0x17e340 - 0x17e478
void func_0017E340_0x17e340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017E340_0x17e340");
#endif

    switch (ctx->pc) {
        case 0x17e340u: goto label_17e340;
        case 0x17e344u: goto label_17e344;
        case 0x17e348u: goto label_17e348;
        case 0x17e34cu: goto label_17e34c;
        case 0x17e350u: goto label_17e350;
        case 0x17e354u: goto label_17e354;
        case 0x17e358u: goto label_17e358;
        case 0x17e35cu: goto label_17e35c;
        case 0x17e360u: goto label_17e360;
        case 0x17e364u: goto label_17e364;
        case 0x17e368u: goto label_17e368;
        case 0x17e36cu: goto label_17e36c;
        case 0x17e370u: goto label_17e370;
        case 0x17e374u: goto label_17e374;
        case 0x17e378u: goto label_17e378;
        case 0x17e37cu: goto label_17e37c;
        case 0x17e380u: goto label_17e380;
        case 0x17e384u: goto label_17e384;
        case 0x17e388u: goto label_17e388;
        case 0x17e38cu: goto label_17e38c;
        case 0x17e390u: goto label_17e390;
        case 0x17e394u: goto label_17e394;
        case 0x17e398u: goto label_17e398;
        case 0x17e39cu: goto label_17e39c;
        case 0x17e3a0u: goto label_17e3a0;
        case 0x17e3a4u: goto label_17e3a4;
        case 0x17e3a8u: goto label_17e3a8;
        case 0x17e3acu: goto label_17e3ac;
        case 0x17e3b0u: goto label_17e3b0;
        case 0x17e3b4u: goto label_17e3b4;
        case 0x17e3b8u: goto label_17e3b8;
        case 0x17e3bcu: goto label_17e3bc;
        case 0x17e3c0u: goto label_17e3c0;
        case 0x17e3c4u: goto label_17e3c4;
        case 0x17e3c8u: goto label_17e3c8;
        case 0x17e3ccu: goto label_17e3cc;
        case 0x17e3d0u: goto label_17e3d0;
        case 0x17e3d4u: goto label_17e3d4;
        case 0x17e3d8u: goto label_17e3d8;
        case 0x17e3dcu: goto label_17e3dc;
        case 0x17e3e0u: goto label_17e3e0;
        case 0x17e3e4u: goto label_17e3e4;
        case 0x17e3e8u: goto label_17e3e8;
        case 0x17e3ecu: goto label_17e3ec;
        case 0x17e3f0u: goto label_17e3f0;
        case 0x17e3f4u: goto label_17e3f4;
        case 0x17e3f8u: goto label_17e3f8;
        case 0x17e3fcu: goto label_17e3fc;
        case 0x17e400u: goto label_17e400;
        case 0x17e404u: goto label_17e404;
        case 0x17e408u: goto label_17e408;
        case 0x17e40cu: goto label_17e40c;
        case 0x17e410u: goto label_17e410;
        case 0x17e414u: goto label_17e414;
        case 0x17e418u: goto label_17e418;
        case 0x17e41cu: goto label_17e41c;
        case 0x17e420u: goto label_17e420;
        case 0x17e424u: goto label_17e424;
        case 0x17e428u: goto label_17e428;
        case 0x17e42cu: goto label_17e42c;
        case 0x17e430u: goto label_17e430;
        case 0x17e434u: goto label_17e434;
        case 0x17e438u: goto label_17e438;
        case 0x17e43cu: goto label_17e43c;
        case 0x17e440u: goto label_17e440;
        case 0x17e444u: goto label_17e444;
        case 0x17e448u: goto label_17e448;
        case 0x17e44cu: goto label_17e44c;
        case 0x17e450u: goto label_17e450;
        case 0x17e454u: goto label_17e454;
        case 0x17e458u: goto label_17e458;
        case 0x17e45cu: goto label_17e45c;
        case 0x17e460u: goto label_17e460;
        case 0x17e464u: goto label_17e464;
        case 0x17e468u: goto label_17e468;
        case 0x17e46cu: goto label_17e46c;
        case 0x17e470u: goto label_17e470;
        case 0x17e474u: goto label_17e474;
        default: break;
    }

    ctx->pc = 0x17e340u;

label_17e340:
    // 0x17e340: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x17e340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_17e344:
    // 0x17e344: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x17e344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_17e348:
    // 0x17e348: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x17e348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_17e34c:
    // 0x17e34c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x17e34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_17e350:
    // 0x17e350: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x17e350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_17e354:
    // 0x17e354: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x17e354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_17e358:
    // 0x17e358: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x17e358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_17e35c:
    // 0x17e35c: 0x441001c  bgez        $v0, . + 4 + (0x1C << 2)
label_17e360:
    if (ctx->pc == 0x17E360u) {
        ctx->pc = 0x17E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E35Cu;
        // 0x17e360: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17E364u;
        goto label_17e364;
    }
    ctx->pc = 0x17E35Cu;
    {
        const bool branch_taken_0x17e35c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x17E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E35Cu;
        // 0x17e360: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e35c) {
            ctx->pc = 0x17E3D0u;
            goto label_17e3d0;
        }
    }
    ctx->pc = 0x17E364u;
label_17e364:
    // 0x17e364: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x17e364u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_17e368:
    // 0x17e368: 0x8c930018  lw          $s3, 0x18($a0)
    ctx->pc = 0x17e368u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_17e36c:
    // 0x17e36c: 0x29043  sra         $s2, $v0, 1
    ctx->pc = 0x17e36cu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 1));
label_17e370:
    // 0x17e370: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17e370u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17e374:
    // 0x17e374: 0x0  nop
    ctx->pc = 0x17e374u;
    // NOP
label_17e378:
    // 0x17e378: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x17e378u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_17e37c:
    // 0x17e37c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_17e380:
    if (ctx->pc == 0x17E380u) {
        ctx->pc = 0x17E380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E37Cu;
        // 0x17e380: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17E384u;
        goto label_17e384;
    }
    ctx->pc = 0x17E37Cu;
    {
        const bool branch_taken_0x17e37c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E37Cu;
        // 0x17e380: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e37c) {
            ctx->pc = 0x17E3B4u;
            goto label_17e3b4;
        }
    }
    ctx->pc = 0x17E384u;
label_17e384:
    // 0x17e384: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x17e384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_17e388:
    // 0x17e388: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17e388u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17e38c:
    // 0x17e38c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x17e38cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_17e390:
    // 0x17e390: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x17e390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_17e394:
    // 0x17e394: 0x40f809  jalr        $v0
label_17e398:
    if (ctx->pc == 0x17E398u) {
        ctx->pc = 0x17E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E394u;
        // 0x17e398: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17E39Cu;
        goto label_17e39c;
    }
    ctx->pc = 0x17E394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17E39Cu);
        ctx->pc = 0x17E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E394u;
        // 0x17e398: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E394u, 0x17E39Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17E39Cu;
label_17e39c:
    // 0x17e39c: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x17e39cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_17e3a0:
    // 0x17e3a0: 0x3b11021  addu        $v0, $sp, $s1
    ctx->pc = 0x17e3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 17)));
label_17e3a4:
    // 0x17e3a4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x17e3a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_17e3a8:
    // 0x17e3a8: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x17e3a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_17e3ac:
    // 0x17e3ac: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_17e3b0:
    if (ctx->pc == 0x17E3B0u) {
        ctx->pc = 0x17E3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E3ACu;
        // 0x17e3b0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17E3B4u;
        goto label_17e3b4;
    }
    ctx->pc = 0x17E3ACu;
    {
        const bool branch_taken_0x17e3ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17E3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E3ACu;
        // 0x17e3b0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e3ac) {
            ctx->pc = 0x17E378u;
            if (runtime->eeCheckpointDue(15u)) {
                return;
            }
            goto label_17e378;
        }
    }
    ctx->pc = 0x17E3B4u;
label_17e3b4:
    // 0x17e3b4: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x17e3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
label_17e3b8:
    // 0x17e3b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x17e3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_17e3bc:
    // 0x17e3bc: 0xa040ffff  sb          $zero, -0x1($v0)
    ctx->pc = 0x17e3bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294967295), (uint8_t)GPR_U32(ctx, 0));
label_17e3c0:
    // 0x17e3c0: 0xc05d5e0  jal         func_175780
label_17e3c4:
    if (ctx->pc == 0x17E3C4u) {
        ctx->pc = 0x17E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E3C0u;
        // 0x17e3c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17E3C8u;
        goto label_17e3c8;
    }
    ctx->pc = 0x17E3C0u;
    SET_GPR_U32(ctx, 31, 0x17E3C8u);
    ctx->pc = 0x17E3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E3C0u;
    // 0x17e3c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x17E3C0u, 0x17E3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E3C8u;
label_17e3c8:
    // 0x17e3c8: 0x10000024  b           . + 4 + (0x24 << 2)
label_17e3cc:
    if (ctx->pc == 0x17E3CCu) {
        ctx->pc = 0x17E3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E3C8u;
        // 0x17e3cc: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17E3D0u;
        goto label_17e3d0;
    }
    ctx->pc = 0x17E3C8u;
    {
        const bool branch_taken_0x17e3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E3C8u;
        // 0x17e3cc: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e3c8) {
            ctx->pc = 0x17E45Cu;
            goto label_17e45c;
        }
    }
    ctx->pc = 0x17E3D0u;
label_17e3d0:
    // 0x17e3d0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x17e3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_17e3d4:
    // 0x17e3d4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x17e3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_17e3d8:
    // 0x17e3d8: 0x29843  sra         $s3, $v0, 1
    ctx->pc = 0x17e3d8u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 1));
label_17e3dc:
    // 0x17e3dc: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_17e3e0:
    if (ctx->pc == 0x17E3E0u) {
        ctx->pc = 0x17E3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E3DCu;
        // 0x17e3e0: 0x8c910018  lw          $s1, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17E3E4u;
        goto label_17e3e4;
    }
    ctx->pc = 0x17E3DCu;
    {
        const bool branch_taken_0x17e3dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E3DCu;
        // 0x17e3e0: 0x8c910018  lw          $s1, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e3dc) {
            ctx->pc = 0x17E410u;
            goto label_17e410;
        }
    }
    ctx->pc = 0x17E3E4u;
label_17e3e4:
    // 0x17e3e4: 0xc0a268a  jal         func_289A28
label_17e3e8:
    if (ctx->pc == 0x17E3E8u) {
        ctx->pc = 0x17E3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E3E4u;
        // 0x17e3e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17E3ECu;
        goto label_17e3ec;
    }
    ctx->pc = 0x17E3E4u;
    SET_GPR_U32(ctx, 31, 0x17E3ECu);
    ctx->pc = 0x17E3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E3E4u;
    // 0x17e3e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289A28u, 0x17E3E4u, 0x17E3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E3ECu;
label_17e3ec:
    // 0x17e3ec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x17e3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_17e3f0:
    // 0x17e3f0: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x17e3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_17e3f4:
    // 0x17e3f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17e3f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_17e3f8:
    // 0x17e3f8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x17e3f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_17e3fc:
    // 0x17e3fc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x17e3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_17e400:
    // 0x17e400: 0x40f809  jalr        $v0
label_17e404:
    if (ctx->pc == 0x17E404u) {
        ctx->pc = 0x17E404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E400u;
        // 0x17e404: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17E408u;
        goto label_17e408;
    }
    ctx->pc = 0x17E400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17E408u);
        ctx->pc = 0x17E404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E400u;
        // 0x17e404: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E400u, 0x17E408u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17E408u;
label_17e408:
    // 0x17e408: 0x10000015  b           . + 4 + (0x15 << 2)
label_17e40c:
    if (ctx->pc == 0x17E40Cu) {
        ctx->pc = 0x17E40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E408u;
        // 0x17e40c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17E410u;
        goto label_17e410;
    }
    ctx->pc = 0x17E408u;
    {
        const bool branch_taken_0x17e408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E408u;
        // 0x17e40c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e408) {
            ctx->pc = 0x17E460u;
            goto label_17e460;
        }
    }
    ctx->pc = 0x17E410u;
label_17e410:
    // 0x17e410: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x17e410u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17e414:
    // 0x17e414: 0x0  nop
    ctx->pc = 0x17e414u;
    // NOP
label_17e418:
    // 0x17e418: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x17e418u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_17e41c:
    // 0x17e41c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_17e420:
    if (ctx->pc == 0x17E420u) {
        ctx->pc = 0x17E420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E41Cu;
        // 0x17e420: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17E424u;
        goto label_17e424;
    }
    ctx->pc = 0x17E41Cu;
    {
        const bool branch_taken_0x17e41c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17E420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E41Cu;
        // 0x17e420: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e41c) {
            ctx->pc = 0x17E454u;
            goto label_17e454;
        }
    }
    ctx->pc = 0x17E424u;
label_17e424:
    // 0x17e424: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x17e424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_17e428:
    // 0x17e428: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17e428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17e42c:
    // 0x17e42c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x17e42cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_17e430:
    // 0x17e430: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x17e430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_17e434:
    // 0x17e434: 0x40f809  jalr        $v0
label_17e438:
    if (ctx->pc == 0x17E438u) {
        ctx->pc = 0x17E438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E434u;
        // 0x17e438: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17E43Cu;
        goto label_17e43c;
    }
    ctx->pc = 0x17E434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17E43Cu);
        ctx->pc = 0x17E438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E434u;
        // 0x17e438: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E434u, 0x17E43Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17E43Cu;
label_17e43c:
    // 0x17e43c: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x17e43cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_17e440:
    // 0x17e440: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x17e440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_17e444:
    // 0x17e444: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x17e444u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_17e448:
    // 0x17e448: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x17e448u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_17e44c:
    // 0x17e44c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_17e450:
    if (ctx->pc == 0x17E450u) {
        ctx->pc = 0x17E450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E44Cu;
        // 0x17e450: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17E454u;
        goto label_17e454;
    }
    ctx->pc = 0x17E44Cu;
    {
        const bool branch_taken_0x17e44c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17E450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E44Cu;
        // 0x17e450: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e44c) {
            ctx->pc = 0x17E418u;
            if (runtime->eeCheckpointDue(15u)) {
                return;
            }
            goto label_17e418;
        }
    }
    ctx->pc = 0x17E454u;
label_17e454:
    // 0x17e454: 0x2711021  addu        $v0, $s3, $s1
    ctx->pc = 0x17e454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_17e458:
    // 0x17e458: 0xa040ffff  sb          $zero, -0x1($v0)
    ctx->pc = 0x17e458u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294967295), (uint8_t)GPR_U32(ctx, 0));
label_17e45c:
    // 0x17e45c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x17e45cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_17e460:
    // 0x17e460: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x17e460u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_17e464:
    // 0x17e464: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x17e464u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_17e468:
    // 0x17e468: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x17e468u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_17e46c:
    // 0x17e46c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x17e46cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_17e470:
    // 0x17e470: 0x3e00008  jr          $ra
label_17e474:
    if (ctx->pc == 0x17E474u) {
        ctx->pc = 0x17E474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E470u;
        // 0x17e474: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17E478u;
        goto label_fallthrough_0x17e470;
    }
    ctx->pc = 0x17E470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17E474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E470u;
        // 0x17e474: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x17e470:
    ctx->pc = 0x17E478u;
}
