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

// Function: func_0010C310
// Address: 0x10c310 - 0x10c990
void func_0010C310_0x10c310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010C310_0x10c310");
#endif

    switch (ctx->pc) {
        case 0x10c388u: goto label_10c388;
        case 0x10c3c8u: goto label_10c3c8;
        case 0x10c430u: goto label_10c430;
        case 0x10c4b0u: goto label_10c4b0;
        case 0x10c4bcu: goto label_10c4bc;
        case 0x10c4ccu: goto label_10c4cc;
        case 0x10c4e4u: goto label_10c4e4;
        case 0x10c584u: goto label_10c584;
        default: break;
    }

    ctx->pc = 0x10c310u;

    // 0x10c310: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x10c310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x10c314: 0x7fb001e0  sq          $s0, 0x1E0($sp)
    ctx->pc = 0x10c314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 16));
    // 0x10c318: 0x7fb101d0  sq          $s1, 0x1D0($sp)
    ctx->pc = 0x10c318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 17));
    // 0x10c31c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10c31cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c320: 0x7fb201c0  sq          $s2, 0x1C0($sp)
    ctx->pc = 0x10c320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 18));
    // 0x10c324: 0x7fb301b0  sq          $s3, 0x1B0($sp)
    ctx->pc = 0x10c324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 19));
    // 0x10c328: 0x7fb401a0  sq          $s4, 0x1A0($sp)
    ctx->pc = 0x10c328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 20));
    // 0x10c32c: 0x7fb50190  sq          $s5, 0x190($sp)
    ctx->pc = 0x10c32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 21));
    // 0x10c330: 0x7fb60180  sq          $s6, 0x180($sp)
    ctx->pc = 0x10c330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 22));
    // 0x10c334: 0x7fb70170  sq          $s7, 0x170($sp)
    ctx->pc = 0x10c334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 23));
    // 0x10c338: 0x7fbe0160  sq          $fp, 0x160($sp)
    ctx->pc = 0x10c338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 30));
    // 0x10c33c: 0xffbf0150  sd          $ra, 0x150($sp)
    ctx->pc = 0x10c33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
    // 0x10c340: 0xe7b501f8  swc1        $f21, 0x1F8($sp)
    ctx->pc = 0x10c340u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 504), bits); }
    // 0x10c344: 0xe7b401f0  swc1        $f20, 0x1F0($sp)
    ctx->pc = 0x10c344u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
    // 0x10c348: 0xafa40120  sw          $a0, 0x120($sp)
    ctx->pc = 0x10c348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 4));
    // 0x10c34c: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x10c34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x10c350: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C350u;
    {
        const bool branch_taken_0x10c350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C350u;
        // 0x10c354: 0xafa50124  sw          $a1, 0x124($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c350) {
            ctx->pc = 0x10C368u;
            goto label_10c368;
        }
    }
    ctx->pc = 0x10C358u;
    // 0x10c358: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x10c358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x10c35c: 0xafa30128  sw          $v1, 0x128($sp)
    ctx->pc = 0x10c35cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 3));
    // 0x10c360: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x10C360u;
    {
        const bool branch_taken_0x10c360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C360u;
        // 0x10c364: 0x8c56005c  lw          $s6, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c360) {
            ctx->pc = 0x10C388u;
            goto label_10c388;
        }
    }
    ctx->pc = 0x10C368u;
label_10c368:
    // 0x10c368: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x10c368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x10c36c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10c36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c370: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10c370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c374: 0x8c470064  lw          $a3, 0x64($v0)
    ctx->pc = 0x10c374u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x10c378: 0xafa70128  sw          $a3, 0x128($sp)
    ctx->pc = 0x10c378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 7));
    // 0x10c37c: 0x8c56005c  lw          $s6, 0x5C($v0)
    ctx->pc = 0x10c37cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x10c380: 0xc042c32  jal         func_10B0C8
    ctx->pc = 0x10C380u;
    SET_GPR_U32(ctx, 31, 0x10C388u);
    ctx->pc = 0x10C384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C380u;
    // 0x10c384: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B0C8u, 0x10C380u, 0x10C388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C388u;
label_10c388:
    // 0x10c388: 0x8fa20124  lw          $v0, 0x124($sp)
    ctx->pc = 0x10c388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x10c38c: 0x8c420058  lw          $v0, 0x58($v0)
    ctx->pc = 0x10c38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x10c390: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x10c390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
    // 0x10c394: 0x26020084  addiu       $v0, $s0, 0x84
    ctx->pc = 0x10c394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x10c398: 0x26030184  addiu       $v1, $s0, 0x184
    ctx->pc = 0x10c398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 388));
    // 0x10c39c: 0x8e040204  lw          $a0, 0x204($s0)
    ctx->pc = 0x10c39cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
    // 0x10c3a0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x10c3a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c3a4: 0xafa40138  sw          $a0, 0x138($sp)
    ctx->pc = 0x10c3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 4));
    // 0x10c3a8: 0x8e06020c  lw          $a2, 0x20C($s0)
    ctx->pc = 0x10c3a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x10c3ac: 0xafa60130  sw          $a2, 0x130($sp)
    ctx->pc = 0x10c3acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 6));
    // 0x10c3b0: 0x8e100214  lw          $s0, 0x214($s0)
    ctx->pc = 0x10c3b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 532)));
    // 0x10c3b4: 0x10800162  beqz        $a0, . + 4 + (0x162 << 2)
    ctx->pc = 0x10C3B4u;
    {
        const bool branch_taken_0x10c3b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C3B4u;
        // 0x10c3b8: 0xafb00134  sw          $s0, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c3b4) {
            ctx->pc = 0x10C940u;
            goto label_10c940;
        }
    }
    ctx->pc = 0x10C3BCu;
    // 0x10c3bc: 0xafa30148  sw          $v1, 0x148($sp)
    ctx->pc = 0x10c3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 3));
    // 0x10c3c0: 0xafa2014c  sw          $v0, 0x14C($sp)
    ctx->pc = 0x10c3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 2));
    // 0x10c3c4: 0x0  nop
    ctx->pc = 0x10c3c4u;
    // NOP
label_10c3c8:
    // 0x10c3c8: 0x8fa7014c  lw          $a3, 0x14C($sp)
    ctx->pc = 0x10c3c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x10c3cc: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x10c3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x10c3d0: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x10c3d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x10c3d4: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x10c3d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10c3d8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x10c3d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x10c3dc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x10c3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10c3e0: 0x2a403  sra         $s4, $v0, 16
    ctx->pc = 0x10c3e0u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10c3e4: 0x1280014c  beqz        $s4, . + 4 + (0x14C << 2)
    ctx->pc = 0x10C3E4u;
    {
        const bool branch_taken_0x10c3e4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C3E4u;
        // 0x10c3e8: 0x8fa60120  lw          $a2, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c3e4) {
            ctx->pc = 0x10C918u;
            goto label_10c918;
        }
    }
    ctx->pc = 0x10C3ECu;
    // 0x10c3ec: 0x151a00  sll         $v1, $s5, 8
    ctx->pc = 0x10c3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 8));
    // 0x10c3f0: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x10c3f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x10c3f4: 0x8fa40130  lw          $a0, 0x130($sp)
    ctx->pc = 0x10c3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x10c3f8: 0x668821  addu        $s1, $v1, $a2
    ctx->pc = 0x10c3f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x10c3fc: 0x151180  sll         $v0, $s5, 6
    ctx->pc = 0x10c3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 6));
    // 0x10c400: 0x8fa30134  lw          $v1, 0x134($sp)
    ctx->pc = 0x10c400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x10c404: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x10c404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10c408: 0xafa7013c  sw          $a3, 0x13C($sp)
    ctx->pc = 0x10c408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 7));
    // 0x10c40c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x10c40cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c410: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x10c410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10c414: 0x8fa60128  lw          $a2, 0x128($sp)
    ctx->pc = 0x10c414u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x10c418: 0x8fa7012c  lw          $a3, 0x12C($sp)
    ctx->pc = 0x10c418u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x10c41c: 0x56f021  addu        $fp, $v0, $s6
    ctx->pc = 0x10c41cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x10c420: 0xafa30140  sw          $v1, 0x140($sp)
    ctx->pc = 0x10c420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 3));
    // 0x10c424: 0x2669021  addu        $s2, $s3, $a2
    ctx->pc = 0x10c424u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x10c428: 0xafa40144  sw          $a0, 0x144($sp)
    ctx->pc = 0x10c428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 4));
    // 0x10c42c: 0x267b821  addu        $s7, $s3, $a3
    ctx->pc = 0x10c42cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 7)));
label_10c430:
    // 0x10c430: 0x8fa3013c  lw          $v1, 0x13C($sp)
    ctx->pc = 0x10c430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x10c434: 0x2831024  and         $v0, $s4, $v1
    ctx->pc = 0x10c434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & GPR_U64(ctx, 3));
    // 0x10c438: 0x50400125  beql        $v0, $zero, . + 4 + (0x125 << 2)
    ctx->pc = 0x10C438u;
    {
        const bool branch_taken_0x10c438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10c438) {
            ctx->pc = 0x10C43Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10C438u;
            // 0x10c43c: 0x27de0010  addiu       $fp, $fp, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10C8D0u;
            goto label_10c8d0;
        }
    }
    ctx->pc = 0x10C440u;
    // 0x10c440: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x10c440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x10c444: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x10c444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x10c448: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x10C448u;
    {
        const bool branch_taken_0x10c448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C448u;
        // 0x10c44c: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c448) {
            ctx->pc = 0x10C570u;
            goto label_10c570;
        }
    }
    ctx->pc = 0x10C450u;
    // 0x10c450: 0x7a420000  lq          $v0, 0x0($s2)
    ctx->pc = 0x10c450u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x10c454: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x10c454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c458: 0x70821488  pextlw      $v0, $a0, $v0
    ctx->pc = 0x10c458u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 2)));
    // 0x10c45c: 0x70841c88  pextlw      $v1, $a0, $a0
    ctx->pc = 0x10c45cu;
    SET_GPR_VEC(ctx, 3, PS2_PEXTLW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 4)));
    // 0x10c460: 0x70621c88  pextlw      $v1, $v1, $v0
    ctx->pc = 0x10c460u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x10c464: 0x70843488  pextlw      $a2, $a0, $a0
    ctx->pc = 0x10c464u;
    SET_GPR_VEC(ctx, 6, PS2_PEXTLW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 4)));
    // 0x10c468: 0x7e230000  sq          $v1, 0x0($s1)
    ctx->pc = 0x10c468u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 3));
    // 0x10c46c: 0x70842c88  pextlw      $a1, $a0, $a0
    ctx->pc = 0x10c46cu;
    SET_GPR_VEC(ctx, 5, PS2_PEXTLW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 4)));
    // 0x10c470: 0x7fa30000  sq          $v1, 0x0($sp)
    ctx->pc = 0x10c470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 3));
    // 0x10c474: 0x7a420000  lq          $v0, 0x0($s2)
    ctx->pc = 0x10c474u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x10c478: 0x70821488  pextlw      $v0, $a0, $v0
    ctx->pc = 0x10c478u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 2)));
    // 0x10c47c: 0x70461488  pextlw      $v0, $v0, $a2
    ctx->pc = 0x10c47cu;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10c480: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x10c480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x10c484: 0x7e220010  sq          $v0, 0x10($s1)
    ctx->pc = 0x10c484u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 2));
    // 0x10c488: 0x7a420000  lq          $v0, 0x0($s2)
    ctx->pc = 0x10c488u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x10c48c: 0x70441488  pextlw      $v0, $v0, $a0
    ctx->pc = 0x10c48cu;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 4)));
    // 0x10c490: 0x70a22c88  pextlw      $a1, $a1, $v0
    ctx->pc = 0x10c490u;
    SET_GPR_VEC(ctx, 5, PS2_PEXTLW(GPR_VEC(ctx, 5), GPR_VEC(ctx, 2)));
    // 0x10c494: 0x7fa50000  sq          $a1, 0x0($sp)
    ctx->pc = 0x10c494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 5));
    // 0x10c498: 0x7e250020  sq          $a1, 0x20($s1)
    ctx->pc = 0x10c498u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 5));
    // 0x10c49c: 0x7bc20000  lq          $v0, 0x0($fp)
    ctx->pc = 0x10c49cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x10c4a0: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x10c4a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x10c4a4: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x10c4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x10c4a8: 0xc08e49a  jal         func_239268
    ctx->pc = 0x10C4A8u;
    SET_GPR_U32(ctx, 31, 0x10C4B0u);
    ctx->pc = 0x10C4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C4A8u;
    // 0x10c4ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239268u, 0x10C4A8u, 0x10C4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C4B0u;
label_10c4b0:
    // 0x10c4b0: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x10c4b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x10c4b4: 0xc08e49c  jal         func_239270
    ctx->pc = 0x10C4B4u;
    SET_GPR_U32(ctx, 31, 0x10C4BCu);
    ctx->pc = 0x10C4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C4B4u;
    // 0x10c4b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239270u, 0x10C4B4u, 0x10C4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C4BCu;
label_10c4bc:
    // 0x10c4bc: 0x700217c9  prot3w      $v0, $v0
    ctx->pc = 0x10c4bcu;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 2)));
    // 0x10c4c0: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x10c4c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x10c4c4: 0xc08e49e  jal         func_239278
    ctx->pc = 0x10C4C4u;
    SET_GPR_U32(ctx, 31, 0x10C4CCu);
    ctx->pc = 0x10C4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C4C4u;
    // 0x10c4c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239278u, 0x10C4C4u, 0x10C4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C4CCu;
label_10c4cc:
    // 0x10c4cc: 0x70021789  pexew       $v0, $v0
    ctx->pc = 0x10c4ccu;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 2)));
    // 0x10c4d0: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x10c4d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x10c4d4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x10c4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10c4d8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x10c4d8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x10c4dc: 0xc06126a  jal         func_1849A8
    ctx->pc = 0x10C4DCu;
    SET_GPR_U32(ctx, 31, 0x10C4E4u);
    ctx->pc = 0x10C4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C4DCu;
    // 0x10c4e0: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1849A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1849A8u, 0x10C4DCu, 0x10C4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C4E4u;
label_10c4e4:
    // 0x10c4e4: 0x8fa40144  lw          $a0, 0x144($sp)
    ctx->pc = 0x10c4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x10c4e8: 0x8fa60140  lw          $a2, 0x140($sp)
    ctx->pc = 0x10c4e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x10c4ec: 0xd8820000  lqc2        $vf2, 0x0($a0)
    ctx->pc = 0x10c4ecu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10c4f0: 0xdba30010  lqc2        $vf3, 0x10($sp)
    ctx->pc = 0x10c4f0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10c4f4: 0xdba40020  lqc2        $vf4, 0x20($sp)
    ctx->pc = 0x10c4f4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10c4f8: 0xfba20040  sqc2        $vf2, 0x40($sp)
    ctx->pc = 0x10c4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10c4fc: 0xd8c10000  lqc2        $vf1, 0x0($a2)
    ctx->pc = 0x10c4fcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10c500: 0x4be119bc  vmulax.xyzw $ACC, $vf3, $vf1x
    ctx->pc = 0x10c500u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10c504: 0xdba30030  lqc2        $vf3, 0x30($sp)
    ctx->pc = 0x10c504u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10c508: 0x4be120bd  vmadday.xyzw $ACC, $vf4, $vf1y
    ctx->pc = 0x10c508u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10c50c: 0x4be118be  vmaddaz.xyzw $ACC, $vf3, $vf1z
    ctx->pc = 0x10c50cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10c510: 0x4be1108b  vmaddw.xyzw $vf2, $vf2, $vf1w
    ctx->pc = 0x10c510u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10c514: 0xfa220030  sqc2        $vf2, 0x30($s1)
    ctx->pc = 0x10c514u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10c518: 0xdba50010  lqc2        $vf5, 0x10($sp)
    ctx->pc = 0x10c518u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10c51c: 0xdba60020  lqc2        $vf6, 0x20($sp)
    ctx->pc = 0x10c51cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10c520: 0xdba40030  lqc2        $vf4, 0x30($sp)
    ctx->pc = 0x10c520u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10c524: 0xda210000  lqc2        $vf1, 0x0($s1)
    ctx->pc = 0x10c524u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10c528: 0x4be129bc  vmulax.xyzw $ACC, $vf5, $vf1x
    ctx->pc = 0x10c528u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10c52c: 0x4be130bd  vmadday.xyzw $ACC, $vf6, $vf1y
    ctx->pc = 0x10c52cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10c530: 0xda220010  lqc2        $vf2, 0x10($s1)
    ctx->pc = 0x10c530u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x10c534: 0x4be1204a  vmaddz.xyzw $vf1, $vf4, $vf1z
    ctx->pc = 0x10c534u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x10c538: 0x4be229bc  vmulax.xyzw $ACC, $vf5, $vf2x
    ctx->pc = 0x10c538u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10c53c: 0xda230020  lqc2        $vf3, 0x20($s1)
    ctx->pc = 0x10c53cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x10c540: 0x4be230bd  vmadday.xyzw $ACC, $vf6, $vf2y
    ctx->pc = 0x10c540u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10c544: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x10c544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10c548: 0x4be2208a  vmaddz.xyzw $vf2, $vf4, $vf2z
    ctx->pc = 0x10c548u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10c54c: 0xfa210000  sqc2        $vf1, 0x0($s1)
    ctx->pc = 0x10c54cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10c550: 0x4be329bc  vmulax.xyzw $ACC, $vf5, $vf3x
    ctx->pc = 0x10c550u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10c554: 0xfba20060  sqc2        $vf2, 0x60($sp)
    ctx->pc = 0x10c554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10c558: 0x4be330bd  vmadday.xyzw $ACC, $vf6, $vf3y
    ctx->pc = 0x10c558u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10c55c: 0xfa220010  sqc2        $vf2, 0x10($s1)
    ctx->pc = 0x10c55cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10c560: 0x4be3210a  vmaddz.xyzw $vf4, $vf4, $vf3z
    ctx->pc = 0x10c560u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x10c564: 0xfba40070  sqc2        $vf4, 0x70($sp)
    ctx->pc = 0x10c564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10c568: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x10C568u;
    {
        const bool branch_taken_0x10c568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C568u;
        // 0x10c56c: 0xfa240020  sqc2        $vf4, 0x20($s1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(ctx->vu0_vf[4]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c568) {
            ctx->pc = 0x10C8C8u;
            goto label_10c8c8;
        }
    }
    ctx->pc = 0x10C570u;
label_10c570:
    // 0x10c570: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x10c570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x10c574: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C574u;
    {
        const bool branch_taken_0x10c574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C574u;
        // 0x10c578: 0x2d32021  addu        $a0, $s6, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c574) {
            ctx->pc = 0x10C58Cu;
            goto label_10c58c;
        }
    }
    ctx->pc = 0x10C57Cu;
    // 0x10c57c: 0xc04294c  jal         func_10A530
    ctx->pc = 0x10C57Cu;
    SET_GPR_U32(ctx, 31, 0x10C584u);
    ctx->pc = 0x10C580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C57Cu;
    // 0x10c580: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A530u, 0x10C57Cu, 0x10C584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C584u;
label_10c584:
    // 0x10c584: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x10C584u;
    {
        const bool branch_taken_0x10c584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C584u;
        // 0x10c588: 0xda410000  lqc2        $vf1, 0x0($s2) (Delay Slot)
        ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c584) {
            ctx->pc = 0x10C898u;
            goto label_10c898;
        }
    }
    ctx->pc = 0x10C58Cu;
label_10c58c:
    // 0x10c58c: 0x2763021  addu        $a2, $s3, $s6
    ctx->pc = 0x10c58cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x10c590: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10c590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10c594: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10c594u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10c598: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x10c598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10c59c: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10c59cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10c5a0: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10c5a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10c5a4: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10c5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10c5a8: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10c5a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10c5ac: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10C5ACu;
    {
        const bool branch_taken_0x10c5ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C5ACu;
        // 0x10c5b0: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c5ac) {
            ctx->pc = 0x10C5C0u;
            goto label_10c5c0;
        }
    }
    ctx->pc = 0x10C5B4u;
    // 0x10c5b4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10c5b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10c5b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10c5b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10c5bc: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10c5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10c5c0:
    // 0x10c5c0: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10c5c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10c5c4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C5C4u;
    {
        const bool branch_taken_0x10c5c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C5C4u;
        // 0x10c5c8: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c5c4) {
            ctx->pc = 0x10C5E0u;
            goto label_10c5e0;
        }
    }
    ctx->pc = 0x10C5CCu;
    // 0x10c5cc: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10c5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10c5d0: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10c5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10c5d4: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10c5d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10c5d8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C5D8u;
    {
        const bool branch_taken_0x10c5d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C5D8u;
        // 0x10c5dc: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c5d8) {
            ctx->pc = 0x10C5F4u;
            goto label_10c5f4;
        }
    }
    ctx->pc = 0x10C5E0u;
label_10c5e0:
    // 0x10c5e0: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10c5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10c5e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10c5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10c5e8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10c5e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10c5ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10C5ECu;
    {
        const bool branch_taken_0x10c5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C5ECu;
        // 0x10c5f0: 0x46020282  mul.s       $f10, $f0, $f2 (Delay Slot)
        ctx->f[10] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c5ec) {
            ctx->pc = 0x10C5F8u;
            goto label_10c5f8;
        }
    }
    ctx->pc = 0x10C5F4u;
label_10c5f4:
    // 0x10c5f4: 0x46001286  mov.s       $f10, $f2
    ctx->pc = 0x10c5f4u;
    ctx->f[10] = FPU_MOV_S(ctx->f[2]);
label_10c5f8:
    // 0x10c5f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10c5f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10c5fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10c5fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10c600: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10c600u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10c604: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C604u;
    {
        const bool branch_taken_0x10c604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C604u;
        // 0x10c608: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c604) {
            ctx->pc = 0x10C61Cu;
            goto label_10c61c;
        }
    }
    ctx->pc = 0x10C60Cu;
    // 0x10c60c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10c60cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10c610: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10c610u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10c614: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10c614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10c618: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10c618u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10c61c:
    // 0x10c61c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C61Cu;
    {
        const bool branch_taken_0x10c61c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C61Cu;
        // 0x10c620: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c61c) {
            ctx->pc = 0x10C638u;
            goto label_10c638;
        }
    }
    ctx->pc = 0x10C624u;
    // 0x10c624: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10c624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10c628: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10c628u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10c62c: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10c62cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10c630: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C630u;
    {
        const bool branch_taken_0x10c630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C630u;
        // 0x10c634: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c630) {
            ctx->pc = 0x10C64Cu;
            goto label_10c64c;
        }
    }
    ctx->pc = 0x10C638u;
label_10c638:
    // 0x10c638: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10c638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10c63c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10c63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10c640: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10c640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10c644: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10C644u;
    {
        const bool branch_taken_0x10c644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C644u;
        // 0x10c648: 0x46010242  mul.s       $f9, $f0, $f1 (Delay Slot)
        ctx->f[9] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c644) {
            ctx->pc = 0x10C650u;
            goto label_10c650;
        }
    }
    ctx->pc = 0x10C64Cu;
label_10c64c:
    // 0x10c64c: 0x46000a46  mov.s       $f9, $f1
    ctx->pc = 0x10c64cu;
    ctx->f[9] = FPU_MOV_S(ctx->f[1]);
label_10c650:
    // 0x10c650: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x10c650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x10c654: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10c654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10c658: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10c658u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10c65c: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10c65cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10c660: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10c660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10c664: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10c664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10c668: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10c668u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10c66c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10C66Cu;
    {
        const bool branch_taken_0x10c66c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C66Cu;
        // 0x10c670: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c66c) {
            ctx->pc = 0x10C680u;
            goto label_10c680;
        }
    }
    ctx->pc = 0x10C674u;
    // 0x10c674: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10c674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10c678: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10c678u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10c67c: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10c67cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10c680:
    // 0x10c680: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10c680u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10c684: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C684u;
    {
        const bool branch_taken_0x10c684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C684u;
        // 0x10c688: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c684) {
            ctx->pc = 0x10C6A0u;
            goto label_10c6a0;
        }
    }
    ctx->pc = 0x10C68Cu;
    // 0x10c68c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10c68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10c690: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10c690u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10c694: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10c694u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10c698: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C698u;
    {
        const bool branch_taken_0x10c698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C698u;
        // 0x10c69c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c698) {
            ctx->pc = 0x10C6B4u;
            goto label_10c6b4;
        }
    }
    ctx->pc = 0x10C6A0u;
label_10c6a0:
    // 0x10c6a0: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10c6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10c6a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10c6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10c6a8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10c6a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10c6ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10C6ACu;
    {
        const bool branch_taken_0x10c6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C6ACu;
        // 0x10c6b0: 0x46020202  mul.s       $f8, $f0, $f2 (Delay Slot)
        ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c6ac) {
            ctx->pc = 0x10C6B8u;
            goto label_10c6b8;
        }
    }
    ctx->pc = 0x10C6B4u;
label_10c6b4:
    // 0x10c6b4: 0x46001206  mov.s       $f8, $f2
    ctx->pc = 0x10c6b4u;
    ctx->f[8] = FPU_MOV_S(ctx->f[2]);
label_10c6b8:
    // 0x10c6b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10c6b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10c6bc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10c6bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10c6c0: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10c6c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10c6c4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C6C4u;
    {
        const bool branch_taken_0x10c6c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C6C4u;
        // 0x10c6c8: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c6c4) {
            ctx->pc = 0x10C6DCu;
            goto label_10c6dc;
        }
    }
    ctx->pc = 0x10C6CCu;
    // 0x10c6cc: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10c6ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10c6d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10c6d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10c6d4: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10c6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10c6d8: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10c6d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10c6dc:
    // 0x10c6dc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C6DCu;
    {
        const bool branch_taken_0x10c6dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C6DCu;
        // 0x10c6e0: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c6dc) {
            ctx->pc = 0x10C6F8u;
            goto label_10c6f8;
        }
    }
    ctx->pc = 0x10C6E4u;
    // 0x10c6e4: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10c6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10c6e8: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10c6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10c6ec: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10c6ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10c6f0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C6F0u;
    {
        const bool branch_taken_0x10c6f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C6F0u;
        // 0x10c6f4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c6f0) {
            ctx->pc = 0x10C70Cu;
            goto label_10c70c;
        }
    }
    ctx->pc = 0x10C6F8u;
label_10c6f8:
    // 0x10c6f8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10c6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10c6fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10c6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10c700: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10c700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10c704: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10C704u;
    {
        const bool branch_taken_0x10c704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C704u;
        // 0x10c708: 0x460101c2  mul.s       $f7, $f0, $f1 (Delay Slot)
        ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c704) {
            ctx->pc = 0x10C710u;
            goto label_10c710;
        }
    }
    ctx->pc = 0x10C70Cu;
label_10c70c:
    // 0x10c70c: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x10c70cu;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_10c710:
    // 0x10c710: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x10c710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x10c714: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10c714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10c718: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10c718u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10c71c: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10c71cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10c720: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10c720u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10c724: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10c724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10c728: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10c728u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10c72c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10C72Cu;
    {
        const bool branch_taken_0x10c72c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C72Cu;
        // 0x10c730: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c72c) {
            ctx->pc = 0x10C740u;
            goto label_10c740;
        }
    }
    ctx->pc = 0x10C734u;
    // 0x10c734: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10c734u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10c738: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10c738u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10c73c: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10c73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10c740:
    // 0x10c740: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10c740u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10c744: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C744u;
    {
        const bool branch_taken_0x10c744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C744u;
        // 0x10c748: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c744) {
            ctx->pc = 0x10C760u;
            goto label_10c760;
        }
    }
    ctx->pc = 0x10C74Cu;
    // 0x10c74c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10c74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10c750: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10c750u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10c754: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10c754u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10c758: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C758u;
    {
        const bool branch_taken_0x10c758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C758u;
        // 0x10c75c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c758) {
            ctx->pc = 0x10C774u;
            goto label_10c774;
        }
    }
    ctx->pc = 0x10C760u;
label_10c760:
    // 0x10c760: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10c760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10c764: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10c764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10c768: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10c768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10c76c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10C76Cu;
    {
        const bool branch_taken_0x10c76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C76Cu;
        // 0x10c770: 0x46010182  mul.s       $f6, $f0, $f1 (Delay Slot)
        ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c76c) {
            ctx->pc = 0x10C778u;
            goto label_10c778;
        }
    }
    ctx->pc = 0x10C774u;
label_10c774:
    // 0x10c774: 0x46000986  mov.s       $f6, $f1
    ctx->pc = 0x10c774u;
    ctx->f[6] = FPU_MOV_S(ctx->f[1]);
label_10c778:
    // 0x10c778: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10c778u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10c77c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10c77cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10c780: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10c780u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10c784: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C784u;
    {
        const bool branch_taken_0x10c784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C784u;
        // 0x10c788: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c784) {
            ctx->pc = 0x10C79Cu;
            goto label_10c79c;
        }
    }
    ctx->pc = 0x10C78Cu;
    // 0x10c78c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10c78cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10c790: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10c790u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10c794: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10c794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10c798: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10c798u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10c79c:
    // 0x10c79c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C79Cu;
    {
        const bool branch_taken_0x10c79c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C79Cu;
        // 0x10c7a0: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c79c) {
            ctx->pc = 0x10C7B8u;
            goto label_10c7b8;
        }
    }
    ctx->pc = 0x10C7A4u;
    // 0x10c7a4: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10c7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10c7a8: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10c7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10c7ac: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10c7acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10c7b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10C7B0u;
    {
        const bool branch_taken_0x10c7b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C7B0u;
        // 0x10c7b4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c7b0) {
            ctx->pc = 0x10C7CCu;
            goto label_10c7cc;
        }
    }
    ctx->pc = 0x10C7B8u;
label_10c7b8:
    // 0x10c7b8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10c7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10c7bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10c7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10c7c0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10c7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10c7c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10C7C4u;
    {
        const bool branch_taken_0x10c7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C7C4u;
        // 0x10c7c8: 0x46010142  mul.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c7c4) {
            ctx->pc = 0x10C7D0u;
            goto label_10c7d0;
        }
    }
    ctx->pc = 0x10C7CCu;
label_10c7cc:
    // 0x10c7cc: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x10c7ccu;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
label_10c7d0:
    // 0x10c7d0: 0x46004087  neg.s       $f2, $f8
    ctx->pc = 0x10c7d0u;
    ctx->f[2] = FPU_NEG_S(ctx->f[8]);
    // 0x10c7d4: 0x46053842  mul.s       $f1, $f7, $f5
    ctx->pc = 0x10c7d4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x10c7d8: 0x46063802  mul.s       $f0, $f7, $f6
    ctx->pc = 0x10c7d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[6]);
    // 0x10c7dc: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x10c7dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10c7e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10c7e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c7e4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x10c7e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10c7e8: 0x70e21b89  pcpyld      $v1, $a3, $v0
    ctx->pc = 0x10c7e8u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x10c7ec: 0x46085002  mul.s       $f0, $f10, $f8
    ctx->pc = 0x10c7ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[8]);
    // 0x10c7f0: 0x46064902  mul.s       $f4, $f9, $f6
    ctx->pc = 0x10c7f0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[9], ctx->f[6]);
    // 0x10c7f4: 0x460548c2  mul.s       $f3, $f9, $f5
    ctx->pc = 0x10c7f4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x10c7f8: 0x46060042  mul.s       $f1, $f0, $f6
    ctx->pc = 0x10c7f8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10c7fc: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10c7fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10c800: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x10c800u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10c804: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x10c804u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x10c808: 0x46075082  mul.s       $f2, $f10, $f7
    ctx->pc = 0x10c808u;
    ctx->f[2] = FPU_MUL_S(ctx->f[10], ctx->f[7]);
    // 0x10c80c: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10c80cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10c810: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x10c810u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x10c814: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x10c814u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x10c818: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x10c818u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x10c81c: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x10c81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
    // 0x10c820: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x10c820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x10c824: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x10c824u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10c828: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10c828u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c82c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10c82cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10c830: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x10c830u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10c834: 0x46084802  mul.s       $f0, $f9, $f8
    ctx->pc = 0x10c834u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[8]);
    // 0x10c838: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x10c838u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10c83c: 0x46055102  mul.s       $f4, $f10, $f5
    ctx->pc = 0x10c83cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[10], ctx->f[5]);
    // 0x10c840: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x10c840u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x10c844: 0x46060082  mul.s       $f2, $f0, $f6
    ctx->pc = 0x10c844u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10c848: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10c848u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10c84c: 0x460650c2  mul.s       $f3, $f10, $f6
    ctx->pc = 0x10c84cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[6]);
    // 0x10c850: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x10c850u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
    // 0x10c854: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10c854u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10c858: 0x7fa20090  sq          $v0, 0x90($sp)
    ctx->pc = 0x10c858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 2));
    // 0x10c85c: 0x46074842  mul.s       $f1, $f9, $f7
    ctx->pc = 0x10c85cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x10c860: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x10c860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x10c864: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x10c864u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x10c868: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x10c868u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x10c86c: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x10c86cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10c870: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10c870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c874: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x10c874u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10c878: 0x70e21b89  pcpyld      $v1, $a3, $v0
    ctx->pc = 0x10c878u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x10c87c: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x10c87cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10c880: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x10c880u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x10c884: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10c884u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10c888: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x10c888u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x10c88c: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x10c88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x10c890: 0x7fa20110  sq          $v0, 0x110($sp)
    ctx->pc = 0x10c890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
    // 0x10c894: 0xda410000  lqc2        $vf1, 0x0($s2)
    ctx->pc = 0x10c894u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
label_10c898:
    // 0x10c898: 0xda030000  lqc2        $vf3, 0x0($s0)
    ctx->pc = 0x10c898u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10c89c: 0xda040010  lqc2        $vf4, 0x10($s0)
    ctx->pc = 0x10c89cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x10c8a0: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x10c8a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x10c8a4: 0xda020020  lqc2        $vf2, 0x20($s0)
    ctx->pc = 0x10c8a4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x10c8a8: 0x4be12119  vmuly.xyzw  $vf4, $vf4, $vf1y
    ctx->pc = 0x10c8a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x10c8ac: 0x4be1109a  vmulz.xyzw  $vf2, $vf2, $vf1z
    ctx->pc = 0x10c8acu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10c8b0: 0xfa030000  sqc2        $vf3, 0x0($s0)
    ctx->pc = 0x10c8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10c8b4: 0xfa020020  sqc2        $vf2, 0x20($s0)
    ctx->pc = 0x10c8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10c8b8: 0xfa040010  sqc2        $vf4, 0x10($s0)
    ctx->pc = 0x10c8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10c8bc: 0xfba300b0  sqc2        $vf3, 0xB0($sp)
    ctx->pc = 0x10c8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10c8c0: 0xfba400c0  sqc2        $vf4, 0xC0($sp)
    ctx->pc = 0x10c8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10c8c4: 0xfba200d0  sqc2        $vf2, 0xD0($sp)
    ctx->pc = 0x10c8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[2]));
label_10c8c8:
    // 0x10c8c8: 0x8fa3013c  lw          $v1, 0x13C($sp)
    ctx->pc = 0x10c8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x10c8cc: 0x27de0010  addiu       $fp, $fp, 0x10
    ctx->pc = 0x10c8ccu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_10c8d0:
    // 0x10c8d0: 0x8fa40140  lw          $a0, 0x140($sp)
    ctx->pc = 0x10c8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x10c8d4: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x10c8d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x10c8d8: 0x31027  nor         $v0, $zero, $v1
    ctx->pc = 0x10c8d8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x10c8dc: 0x8fa60144  lw          $a2, 0x144($sp)
    ctx->pc = 0x10c8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x10c8e0: 0x2821024  and         $v0, $s4, $v0
    ctx->pc = 0x10c8e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
    // 0x10c8e4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x10c8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x10c8e8: 0x3063fff0  andi        $v1, $v1, 0xFFF0
    ctx->pc = 0x10c8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65520);
    // 0x10c8ec: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x10c8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10c8f0: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x10c8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x10c8f4: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x10c8f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x10c8f8: 0xafa3013c  sw          $v1, 0x13C($sp)
    ctx->pc = 0x10c8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 3));
    // 0x10c8fc: 0x2a403  sra         $s4, $v0, 16
    ctx->pc = 0x10c8fcu;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10c900: 0xafa40140  sw          $a0, 0x140($sp)
    ctx->pc = 0x10c900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 4));
    // 0x10c904: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x10c904u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x10c908: 0xafa60144  sw          $a2, 0x144($sp)
    ctx->pc = 0x10c908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 6));
    // 0x10c90c: 0x26310040  addiu       $s1, $s1, 0x40
    ctx->pc = 0x10c90cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x10c910: 0x1680fec7  bnez        $s4, . + 4 + (-0x139 << 2)
    ctx->pc = 0x10C910u;
    {
        const bool branch_taken_0x10c910 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C910u;
        // 0x10c914: 0x26f70010  addiu       $s7, $s7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c910) {
            ctx->pc = 0x10C430u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10c430;
        }
    }
    ctx->pc = 0x10C918u;
label_10c918:
    // 0x10c918: 0x8fa2014c  lw          $v0, 0x14C($sp)
    ctx->pc = 0x10c918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x10c91c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x10c91cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x10c920: 0x8fa70148  lw          $a3, 0x148($sp)
    ctx->pc = 0x10c920u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x10c924: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x10c924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x10c928: 0x8fa30138  lw          $v1, 0x138($sp)
    ctx->pc = 0x10c928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x10c92c: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x10c92cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x10c930: 0xafa2014c  sw          $v0, 0x14C($sp)
    ctx->pc = 0x10c930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 2));
    // 0x10c934: 0x2a3102b  sltu        $v0, $s5, $v1
    ctx->pc = 0x10c934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x10c938: 0x1440fea3  bnez        $v0, . + 4 + (-0x15D << 2)
    ctx->pc = 0x10C938u;
    {
        const bool branch_taken_0x10c938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C938u;
        // 0x10c93c: 0xafa70148  sw          $a3, 0x148($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c938) {
            ctx->pc = 0x10C3C8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10c3c8;
        }
    }
    ctx->pc = 0x10C940u;
label_10c940:
    // 0x10c940: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x10c940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x10c944: 0x8fa40124  lw          $a0, 0x124($sp)
    ctx->pc = 0x10c944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x10c948: 0xdc62bdf8  ld          $v0, -0x4208($v1)
    ctx->pc = 0x10c948u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x29BDF8u));
    // 0x10c94c: 0x7bb001e0  lq          $s0, 0x1E0($sp)
    ctx->pc = 0x10c94cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x10c950: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x10c950u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x10c954: 0x7bb101d0  lq          $s1, 0x1D0($sp)
    ctx->pc = 0x10c954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x10c958: 0xfc62bdf8  sd          $v0, -0x4208($v1)
    ctx->pc = 0x10c958u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294950392), GPR_U64(ctx, 2));
    // 0x10c95c: 0x7bb201c0  lq          $s2, 0x1C0($sp)
    ctx->pc = 0x10c95cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x10c960: 0x7bb301b0  lq          $s3, 0x1B0($sp)
    ctx->pc = 0x10c960u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x10c964: 0x7bb401a0  lq          $s4, 0x1A0($sp)
    ctx->pc = 0x10c964u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x10c968: 0x7bb50190  lq          $s5, 0x190($sp)
    ctx->pc = 0x10c968u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x10c96c: 0x7bb60180  lq          $s6, 0x180($sp)
    ctx->pc = 0x10c96cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x10c970: 0x7bb70170  lq          $s7, 0x170($sp)
    ctx->pc = 0x10c970u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x10c974: 0x7bbe0160  lq          $fp, 0x160($sp)
    ctx->pc = 0x10c974u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x10c978: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x10c978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x10c97c: 0xc7b501f8  lwc1        $f21, 0x1F8($sp)
    ctx->pc = 0x10c97cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x10c980: 0xc7b401f0  lwc1        $f20, 0x1F0($sp)
    ctx->pc = 0x10c980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x10c984: 0xfc800040  sd          $zero, 0x40($a0)
    ctx->pc = 0x10c984u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 0));
    // 0x10c988: 0x3e00008  jr          $ra
    ctx->pc = 0x10C988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C988u;
        // 0x10c98c: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C990u;
}
