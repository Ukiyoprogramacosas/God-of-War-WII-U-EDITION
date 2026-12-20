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

// Function: func_0011F2A0
// Address: 0x11f2a0 - 0x11f400
void func_0011F2A0_0x11f2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011F2A0_0x11f2a0");
#endif

    switch (ctx->pc) {
        case 0x11f308u: goto label_11f308;
        case 0x11f370u: goto label_11f370;
        case 0x11f3acu: goto label_11f3ac;
        case 0x11f3b4u: goto label_11f3b4;
        case 0x11f3d8u: goto label_11f3d8;
        default: break;
    }

    ctx->pc = 0x11f2a0u;

    // 0x11f2a0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x11f2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x11f2a4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x11f2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x11f2a8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x11f2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x11f2ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11f2acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f2b0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x11f2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x11f2b4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x11f2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x11f2b8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x11f2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x11f2bc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x11f2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x11f2c0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x11f2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x11f2c4: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x11f2c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x11f2c8: 0x8e024634  lw          $v0, 0x4634($s0)
    ctx->pc = 0x11f2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17972)));
    // 0x11f2cc: 0x54400043  bnel        $v0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x11F2CCu;
    {
        const bool branch_taken_0x11f2cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f2cc) {
            ctx->pc = 0x11F2D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F2CCu;
            // 0x11f2d0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F3DCu;
            goto label_11f3dc;
        }
    }
    ctx->pc = 0x11F2D4u;
    // 0x11f2d4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11f2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x11f2d8: 0x9603462e  lhu         $v1, 0x462E($s0)
    ctx->pc = 0x11f2d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 17966)));
    // 0x11f2dc: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x11F2DCu;
    {
        const bool branch_taken_0x11f2dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F2DCu;
        // 0x11f2e0: 0x8c55e8a4  lw          $s5, -0x175C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f2dc) {
            ctx->pc = 0x11F3A4u;
            goto label_11f3a4;
        }
    }
    ctx->pc = 0x11F2E4u;
    // 0x11f2e4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11f2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11f2e8: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x11f2e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f2ec: 0xc454c658  lwc1        $f20, -0x39A8($v0)
    ctx->pc = 0x11f2ecu;
    { uint32_t bits = FAST_READ32(0x29C658u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11f2f0: 0x2611022c  addiu       $s1, $s0, 0x22C
    ctx->pc = 0x11f2f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 556));
    // 0x11f2f4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x11f2f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f2f8: 0x1280002a  beqz        $s4, . + 4 + (0x2A << 2)
    ctx->pc = 0x11F2F8u;
    {
        const bool branch_taken_0x11f2f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F2F8u;
        // 0x11f2fc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f2f8) {
            ctx->pc = 0x11F3A4u;
            goto label_11f3a4;
        }
    }
    ctx->pc = 0x11F300u;
    // 0x11f300: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x11f300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11f304: 0x0  nop
    ctx->pc = 0x11f304u;
    // NOP
label_11f308:
    // 0x11f308: 0x50a00020  beql        $a1, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x11F308u;
    {
        const bool branch_taken_0x11f308 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f308) {
            ctx->pc = 0x11F30Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F308u;
            // 0x11f30c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F38Cu;
            goto label_11f38c;
        }
    }
    ctx->pc = 0x11F310u;
    // 0x11f310: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x11f310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11f314: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x11f314u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11f318: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x11f318u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x11f31c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x11f31cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11f320: 0x0  nop
    ctx->pc = 0x11f320u;
    // NOP
    // 0x11f324: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x11F324u;
    {
        const bool branch_taken_0x11f324 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x11F328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F324u;
        // 0x11f328: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f324) {
            ctx->pc = 0x11F380u;
            goto label_11f380;
        }
    }
    ctx->pc = 0x11F32Cu;
    // 0x11f32c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x11f32cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x11f330: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x11f330u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
    // 0x11f334: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11f334u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11f338: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x11f338u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11f33c: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x11f33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x11f340: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x11f340u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x11f344: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11f344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f348: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11f348u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11f34c: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x11f34cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x11f350: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x11f350u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
    // 0x11f354: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x11f354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x11f358: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11f358u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x11f35c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x11f35cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x11f360: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x11f360u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x11f364: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x11f364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f368: 0xc047d6a  jal         func_11F5A8
    ctx->pc = 0x11F368u;
    SET_GPR_U32(ctx, 31, 0x11F370u);
    ctx->pc = 0x11F36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F368u;
    // 0x11f36c: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x11F368u, 0x11F370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F370u;
label_11f370:
    // 0x11f370: 0x9602462e  lhu         $v0, 0x462E($s0)
    ctx->pc = 0x11f370u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 17966)));
    // 0x11f374: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x11f374u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x11f378: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11f378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11f37c: 0xa602462e  sh          $v0, 0x462E($s0)
    ctx->pc = 0x11f37cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 17966), (uint16_t)GPR_U32(ctx, 2));
label_11f380:
    // 0x11f380: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x11f380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x11f384: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x11f384u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x11f388: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x11f388u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_11f38c:
    // 0x11f38c: 0x2a620100  slti        $v0, $s3, 0x100
    ctx->pc = 0x11f38cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x11f390: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11F390u;
    {
        const bool branch_taken_0x11f390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F390u;
        // 0x11f394: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f390) {
            ctx->pc = 0x11F3A4u;
            goto label_11f3a4;
        }
    }
    ctx->pc = 0x11F398u;
    // 0x11f398: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x11f398u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x11f39c: 0x5440ffda  bnel        $v0, $zero, . + 4 + (-0x26 << 2)
    ctx->pc = 0x11F39Cu;
    {
        const bool branch_taken_0x11f39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f39c) {
            ctx->pc = 0x11F3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F39Cu;
            // 0x11f3a0: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F308u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11f308;
        }
    }
    ctx->pc = 0x11F3A4u;
label_11f3a4:
    // 0x11f3a4: 0xc047e6e  jal         func_11F9B8
    ctx->pc = 0x11F3A4u;
    SET_GPR_U32(ctx, 31, 0x11F3ACu);
    ctx->pc = 0x11F3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F3A4u;
    // 0x11f3a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F9B8u, 0x11F3A4u, 0x11F3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F3ACu;
label_11f3ac:
    // 0x11f3ac: 0xc047d7e  jal         func_11F5F8
    ctx->pc = 0x11F3ACu;
    SET_GPR_U32(ctx, 31, 0x11F3B4u);
    ctx->pc = 0x11F3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F3ACu;
    // 0x11f3b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5F8u, 0x11F3ACu, 0x11F3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F3B4u;
label_11f3b4:
    // 0x11f3b4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x11f3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x11f3b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x11f3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f3bc: 0xa7a20020  sh          $v0, 0x20($sp)
    ctx->pc = 0x11f3bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x11f3c0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x11f3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11f3c4: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x11f3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x11f3c8: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x11f3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x11f3cc: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x11f3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x11f3d0: 0xc047254  jal         func_11C950
    ctx->pc = 0x11F3D0u;
    SET_GPR_U32(ctx, 31, 0x11F3D8u);
    ctx->pc = 0x11F3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F3D0u;
    // 0x11f3d4: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C950u, 0x11F3D0u, 0x11F3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F3D8u;
label_11f3d8:
    // 0x11f3d8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x11f3d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_11f3dc:
    // 0x11f3dc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x11f3dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x11f3e0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x11f3e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11f3e4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x11f3e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11f3e8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x11f3e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11f3ec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x11f3ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11f3f0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x11f3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11f3f4: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x11f3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11f3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x11F3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F3F8u;
        // 0x11f3fc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F400u;
}
