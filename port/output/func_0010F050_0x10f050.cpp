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

// Function: func_0010F050
// Address: 0x10f050 - 0x10f670
void func_0010F050_0x10f050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010F050_0x10f050");
#endif

    switch (ctx->pc) {
        case 0x10f0c0u: goto label_10f0c0;
        case 0x10f100u: goto label_10f100;
        case 0x10f140u: goto label_10f140;
        case 0x10f170u: goto label_10f170;
        default: break;
    }

    ctx->pc = 0x10f050u;

    // 0x10f050: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x10f050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x10f054: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x10f054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
    // 0x10f058: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x10f058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
    // 0x10f05c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10f05cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f060: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x10f060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
    // 0x10f064: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x10f064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
    // 0x10f068: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x10f068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
    // 0x10f06c: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x10f06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
    // 0x10f070: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x10f070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
    // 0x10f074: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x10f074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
    // 0x10f078: 0x7fbe0140  sq          $fp, 0x140($sp)
    ctx->pc = 0x10f078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 30));
    // 0x10f07c: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x10f07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x10f080: 0xafa40110  sw          $a0, 0x110($sp)
    ctx->pc = 0x10f080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 4));
    // 0x10f084: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x10f084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x10f088: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10F088u;
    {
        const bool branch_taken_0x10f088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F088u;
        // 0x10f08c: 0xafa50114  sw          $a1, 0x114($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f088) {
            ctx->pc = 0x10F0A0u;
            goto label_10f0a0;
        }
    }
    ctx->pc = 0x10F090u;
    // 0x10f090: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x10f090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x10f094: 0xafa30118  sw          $v1, 0x118($sp)
    ctx->pc = 0x10f094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 3));
    // 0x10f098: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x10F098u;
    {
        const bool branch_taken_0x10f098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F098u;
        // 0x10f09c: 0x8c5e005c  lw          $fp, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f098) {
            ctx->pc = 0x10F0C0u;
            goto label_10f0c0;
        }
    }
    ctx->pc = 0x10F0A0u;
label_10f0a0:
    // 0x10f0a0: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x10f0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x10f0a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10f0a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f0a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10f0a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f0ac: 0x8c470064  lw          $a3, 0x64($v0)
    ctx->pc = 0x10f0acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x10f0b0: 0xafa70118  sw          $a3, 0x118($sp)
    ctx->pc = 0x10f0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 7));
    // 0x10f0b4: 0x8c5e005c  lw          $fp, 0x5C($v0)
    ctx->pc = 0x10f0b4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x10f0b8: 0xc042c32  jal         func_10B0C8
    ctx->pc = 0x10F0B8u;
    SET_GPR_U32(ctx, 31, 0x10F0C0u);
    ctx->pc = 0x10F0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F0B8u;
    // 0x10f0bc: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B0C8u, 0x10F0B8u, 0x10F0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F0C0u;
label_10f0c0:
    // 0x10f0c0: 0x8fa20114  lw          $v0, 0x114($sp)
    ctx->pc = 0x10f0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x10f0c4: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x10f0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x10f0c8: 0x8c420058  lw          $v0, 0x58($v0)
    ctx->pc = 0x10f0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x10f0cc: 0xafa2011c  sw          $v0, 0x11C($sp)
    ctx->pc = 0x10f0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
    // 0x10f0d0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x10f0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x10f0d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x10f0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x10f0d8: 0xafa30120  sw          $v1, 0x120($sp)
    ctx->pc = 0x10f0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 3));
    // 0x10f0dc: 0x26020084  addiu       $v0, $s0, 0x84
    ctx->pc = 0x10f0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x10f0e0: 0x26030184  addiu       $v1, $s0, 0x184
    ctx->pc = 0x10f0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 388));
    // 0x10f0e4: 0x8e100204  lw          $s0, 0x204($s0)
    ctx->pc = 0x10f0e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
    // 0x10f0e8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x10f0e8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f0ec: 0x1200014e  beqz        $s0, . + 4 + (0x14E << 2)
    ctx->pc = 0x10F0ECu;
    {
        const bool branch_taken_0x10f0ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F0ECu;
        // 0x10f0f0: 0xafb00124  sw          $s0, 0x124($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f0ec) {
            ctx->pc = 0x10F628u;
            goto label_10f628;
        }
    }
    ctx->pc = 0x10F0F4u;
    // 0x10f0f4: 0xafa30128  sw          $v1, 0x128($sp)
    ctx->pc = 0x10f0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 3));
    // 0x10f0f8: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x10f0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
    // 0x10f0fc: 0x0  nop
    ctx->pc = 0x10f0fcu;
    // NOP
label_10f100:
    // 0x10f100: 0x8fa3012c  lw          $v1, 0x12C($sp)
    ctx->pc = 0x10f100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x10f104: 0x8fa40128  lw          $a0, 0x128($sp)
    ctx->pc = 0x10f104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x10f108: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x10f108u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x10f10c: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x10f10cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10f110: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x10f110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x10f114: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x10f114u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10f118: 0x29403  sra         $s2, $v0, 16
    ctx->pc = 0x10f118u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10f11c: 0x12400138  beqz        $s2, . + 4 + (0x138 << 2)
    ctx->pc = 0x10F11Cu;
    {
        const bool branch_taken_0x10f11c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F11Cu;
        // 0x10f120: 0x8fa6011c  lw          $a2, 0x11C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f11c) {
            ctx->pc = 0x10F600u;
            goto label_10f600;
        }
    }
    ctx->pc = 0x10F124u;
    // 0x10f124: 0x171180  sll         $v0, $s7, 6
    ctx->pc = 0x10f124u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
    // 0x10f128: 0x8fa70118  lw          $a3, 0x118($sp)
    ctx->pc = 0x10f128u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x10f12c: 0x2415000f  addiu       $s5, $zero, 0xF
    ctx->pc = 0x10f12cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x10f130: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x10f130u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f134: 0x17b080  sll         $s6, $s7, 2
    ctx->pc = 0x10f134u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x10f138: 0x468821  addu        $s1, $v0, $a2
    ctx->pc = 0x10f138u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x10f13c: 0x47a021  addu        $s4, $v0, $a3
    ctx->pc = 0x10f13cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_10f140:
    // 0x10f140: 0x2b21024  and         $v0, $s5, $s2
    ctx->pc = 0x10f140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & GPR_U64(ctx, 18));
    // 0x10f144: 0x10400124  beqz        $v0, . + 4 + (0x124 << 2)
    ctx->pc = 0x10F144u;
    {
        const bool branch_taken_0x10f144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F144u;
        // 0x10f148: 0x151027  nor         $v0, $zero, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f144) {
            ctx->pc = 0x10F5D8u;
            goto label_10f5d8;
        }
    }
    ctx->pc = 0x10F14Cu;
    // 0x10f14c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x10f14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10f150: 0x161980  sll         $v1, $s6, 6
    ctx->pc = 0x10f150u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 6));
    // 0x10f154: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x10f154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x10f158: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x10f158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x10f15c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F15Cu;
    {
        const bool branch_taken_0x10f15c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F15Cu;
        // 0x10f160: 0x838021  addu        $s0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f15c) {
            ctx->pc = 0x10F178u;
            goto label_10f178;
        }
    }
    ctx->pc = 0x10F164u;
    // 0x10f164: 0x3d32021  addu        $a0, $fp, $s3
    ctx->pc = 0x10f164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
    // 0x10f168: 0xc04294c  jal         func_10A530
    ctx->pc = 0x10F168u;
    SET_GPR_U32(ctx, 31, 0x10F170u);
    ctx->pc = 0x10F16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F168u;
    // 0x10f16c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A530u, 0x10F168u, 0x10F170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F170u;
label_10f170:
    // 0x10f170: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x10F170u;
    {
        const bool branch_taken_0x10f170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F170u;
        // 0x10f174: 0xda820000  lqc2        $vf2, 0x0($s4) (Delay Slot)
        ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f170) {
            ctx->pc = 0x10F488u;
            goto label_10f488;
        }
    }
    ctx->pc = 0x10F178u;
label_10f178:
    // 0x10f178: 0x27e3021  addu        $a2, $s3, $fp
    ctx->pc = 0x10f178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 30)));
    // 0x10f17c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10f17cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10f180: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10f180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10f184: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x10f184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10f188: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10f188u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10f18c: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10f18cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10f190: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10f190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10f194: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10f194u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10f198: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10F198u;
    {
        const bool branch_taken_0x10f198 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F198u;
        // 0x10f19c: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f198) {
            ctx->pc = 0x10F1ACu;
            goto label_10f1ac;
        }
    }
    ctx->pc = 0x10F1A0u;
    // 0x10f1a0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10f1a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10f1a4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10f1a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10f1a8: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10f1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10f1ac:
    // 0x10f1ac: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10f1acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10f1b0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F1B0u;
    {
        const bool branch_taken_0x10f1b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F1B0u;
        // 0x10f1b4: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f1b0) {
            ctx->pc = 0x10F1CCu;
            goto label_10f1cc;
        }
    }
    ctx->pc = 0x10F1B8u;
    // 0x10f1b8: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10f1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10f1bc: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10f1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10f1c0: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10f1c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10f1c4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F1C4u;
    {
        const bool branch_taken_0x10f1c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F1C4u;
        // 0x10f1c8: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f1c4) {
            ctx->pc = 0x10F1E0u;
            goto label_10f1e0;
        }
    }
    ctx->pc = 0x10F1CCu;
label_10f1cc:
    // 0x10f1cc: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10f1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10f1d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10f1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10f1d4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10f1d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f1d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10F1D8u;
    {
        const bool branch_taken_0x10f1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F1D8u;
        // 0x10f1dc: 0x46020282  mul.s       $f10, $f0, $f2 (Delay Slot)
        ctx->f[10] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f1d8) {
            ctx->pc = 0x10F1E4u;
            goto label_10f1e4;
        }
    }
    ctx->pc = 0x10F1E0u;
label_10f1e0:
    // 0x10f1e0: 0x46001286  mov.s       $f10, $f2
    ctx->pc = 0x10f1e0u;
    ctx->f[10] = FPU_MOV_S(ctx->f[2]);
label_10f1e4:
    // 0x10f1e4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10f1e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10f1e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10f1e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10f1ec: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10f1ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10f1f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10F1F0u;
    {
        const bool branch_taken_0x10f1f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F1F0u;
        // 0x10f1f4: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f1f0) {
            ctx->pc = 0x10F208u;
            goto label_10f208;
        }
    }
    ctx->pc = 0x10F1F8u;
    // 0x10f1f8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10f1f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10f1fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10f1fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10f200: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10f200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10f204: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10f204u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10f208:
    // 0x10f208: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F208u;
    {
        const bool branch_taken_0x10f208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F208u;
        // 0x10f20c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f208) {
            ctx->pc = 0x10F224u;
            goto label_10f224;
        }
    }
    ctx->pc = 0x10F210u;
    // 0x10f210: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10f210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10f214: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10f214u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10f218: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10f218u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10f21c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F21Cu;
    {
        const bool branch_taken_0x10f21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F21Cu;
        // 0x10f220: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f21c) {
            ctx->pc = 0x10F238u;
            goto label_10f238;
        }
    }
    ctx->pc = 0x10F224u;
label_10f224:
    // 0x10f224: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10f224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10f228: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10f228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10f22c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10f22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f230: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10F230u;
    {
        const bool branch_taken_0x10f230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F230u;
        // 0x10f234: 0x46010242  mul.s       $f9, $f0, $f1 (Delay Slot)
        ctx->f[9] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f230) {
            ctx->pc = 0x10F23Cu;
            goto label_10f23c;
        }
    }
    ctx->pc = 0x10F238u;
label_10f238:
    // 0x10f238: 0x46000a46  mov.s       $f9, $f1
    ctx->pc = 0x10f238u;
    ctx->f[9] = FPU_MOV_S(ctx->f[1]);
label_10f23c:
    // 0x10f23c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x10f23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x10f240: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10f240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10f244: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10f244u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10f248: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10f248u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10f24c: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10f24cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10f250: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10f250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10f254: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10f254u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10f258: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10F258u;
    {
        const bool branch_taken_0x10f258 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F258u;
        // 0x10f25c: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f258) {
            ctx->pc = 0x10F26Cu;
            goto label_10f26c;
        }
    }
    ctx->pc = 0x10F260u;
    // 0x10f260: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10f260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10f264: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10f264u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10f268: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10f268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10f26c:
    // 0x10f26c: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10f26cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10f270: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F270u;
    {
        const bool branch_taken_0x10f270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F270u;
        // 0x10f274: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f270) {
            ctx->pc = 0x10F28Cu;
            goto label_10f28c;
        }
    }
    ctx->pc = 0x10F278u;
    // 0x10f278: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10f278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10f27c: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10f27cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10f280: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10f280u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10f284: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F284u;
    {
        const bool branch_taken_0x10f284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F284u;
        // 0x10f288: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f284) {
            ctx->pc = 0x10F2A0u;
            goto label_10f2a0;
        }
    }
    ctx->pc = 0x10F28Cu;
label_10f28c:
    // 0x10f28c: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10f28cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10f290: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10f290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10f294: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10f294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f298: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10F298u;
    {
        const bool branch_taken_0x10f298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F298u;
        // 0x10f29c: 0x46020202  mul.s       $f8, $f0, $f2 (Delay Slot)
        ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f298) {
            ctx->pc = 0x10F2A4u;
            goto label_10f2a4;
        }
    }
    ctx->pc = 0x10F2A0u;
label_10f2a0:
    // 0x10f2a0: 0x46001206  mov.s       $f8, $f2
    ctx->pc = 0x10f2a0u;
    ctx->f[8] = FPU_MOV_S(ctx->f[2]);
label_10f2a4:
    // 0x10f2a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10f2a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10f2a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10f2a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10f2ac: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10f2acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10f2b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10F2B0u;
    {
        const bool branch_taken_0x10f2b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F2B0u;
        // 0x10f2b4: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f2b0) {
            ctx->pc = 0x10F2C8u;
            goto label_10f2c8;
        }
    }
    ctx->pc = 0x10F2B8u;
    // 0x10f2b8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10f2b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10f2bc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10f2bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10f2c0: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10f2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10f2c4: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10f2c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10f2c8:
    // 0x10f2c8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F2C8u;
    {
        const bool branch_taken_0x10f2c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F2C8u;
        // 0x10f2cc: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f2c8) {
            ctx->pc = 0x10F2E4u;
            goto label_10f2e4;
        }
    }
    ctx->pc = 0x10F2D0u;
    // 0x10f2d0: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10f2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10f2d4: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10f2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10f2d8: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10f2d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10f2dc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F2DCu;
    {
        const bool branch_taken_0x10f2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F2DCu;
        // 0x10f2e0: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f2dc) {
            ctx->pc = 0x10F2F8u;
            goto label_10f2f8;
        }
    }
    ctx->pc = 0x10F2E4u;
label_10f2e4:
    // 0x10f2e4: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10f2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10f2e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10f2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10f2ec: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10f2ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f2f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10F2F0u;
    {
        const bool branch_taken_0x10f2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F2F0u;
        // 0x10f2f4: 0x460101c2  mul.s       $f7, $f0, $f1 (Delay Slot)
        ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f2f0) {
            ctx->pc = 0x10F2FCu;
            goto label_10f2fc;
        }
    }
    ctx->pc = 0x10F2F8u;
label_10f2f8:
    // 0x10f2f8: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x10f2f8u;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_10f2fc:
    // 0x10f2fc: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x10f2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x10f300: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10f300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10f304: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10f304u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10f308: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10f308u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10f30c: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10f30cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10f310: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10f310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10f314: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10f314u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10f318: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10F318u;
    {
        const bool branch_taken_0x10f318 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F318u;
        // 0x10f31c: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f318) {
            ctx->pc = 0x10F32Cu;
            goto label_10f32c;
        }
    }
    ctx->pc = 0x10F320u;
    // 0x10f320: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10f320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10f324: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10f324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10f328: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10f328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10f32c:
    // 0x10f32c: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10f32cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10f330: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F330u;
    {
        const bool branch_taken_0x10f330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F330u;
        // 0x10f334: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f330) {
            ctx->pc = 0x10F34Cu;
            goto label_10f34c;
        }
    }
    ctx->pc = 0x10F338u;
    // 0x10f338: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10f338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10f33c: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10f33cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10f340: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10f340u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10f344: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F344u;
    {
        const bool branch_taken_0x10f344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F344u;
        // 0x10f348: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f344) {
            ctx->pc = 0x10F360u;
            goto label_10f360;
        }
    }
    ctx->pc = 0x10F34Cu;
label_10f34c:
    // 0x10f34c: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10f34cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10f350: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10f350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10f354: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10f354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f358: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10F358u;
    {
        const bool branch_taken_0x10f358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F358u;
        // 0x10f35c: 0x46010182  mul.s       $f6, $f0, $f1 (Delay Slot)
        ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f358) {
            ctx->pc = 0x10F364u;
            goto label_10f364;
        }
    }
    ctx->pc = 0x10F360u;
label_10f360:
    // 0x10f360: 0x46000986  mov.s       $f6, $f1
    ctx->pc = 0x10f360u;
    ctx->f[6] = FPU_MOV_S(ctx->f[1]);
label_10f364:
    // 0x10f364: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10f364u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10f368: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10f368u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10f36c: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10f36cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10f370: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10F370u;
    {
        const bool branch_taken_0x10f370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F370u;
        // 0x10f374: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f370) {
            ctx->pc = 0x10F388u;
            goto label_10f388;
        }
    }
    ctx->pc = 0x10F378u;
    // 0x10f378: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10f378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10f37c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10f37cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10f380: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10f380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10f384: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10f384u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10f388:
    // 0x10f388: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F388u;
    {
        const bool branch_taken_0x10f388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F388u;
        // 0x10f38c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f388) {
            ctx->pc = 0x10F3A4u;
            goto label_10f3a4;
        }
    }
    ctx->pc = 0x10F390u;
    // 0x10f390: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10f390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10f394: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10f394u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10f398: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10f398u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10f39c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F39Cu;
    {
        const bool branch_taken_0x10f39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F39Cu;
        // 0x10f3a0: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f39c) {
            ctx->pc = 0x10F3B8u;
            goto label_10f3b8;
        }
    }
    ctx->pc = 0x10F3A4u;
label_10f3a4:
    // 0x10f3a4: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10f3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10f3a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10f3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10f3ac: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10f3acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f3b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10F3B0u;
    {
        const bool branch_taken_0x10f3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F3B0u;
        // 0x10f3b4: 0x46010142  mul.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f3b0) {
            ctx->pc = 0x10F3BCu;
            goto label_10f3bc;
        }
    }
    ctx->pc = 0x10F3B8u;
label_10f3b8:
    // 0x10f3b8: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x10f3b8u;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
label_10f3bc:
    // 0x10f3bc: 0x46004087  neg.s       $f2, $f8
    ctx->pc = 0x10f3bcu;
    ctx->f[2] = FPU_NEG_S(ctx->f[8]);
    // 0x10f3c0: 0x46053842  mul.s       $f1, $f7, $f5
    ctx->pc = 0x10f3c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x10f3c4: 0x46063802  mul.s       $f0, $f7, $f6
    ctx->pc = 0x10f3c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[6]);
    // 0x10f3c8: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10f3c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10f3cc: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x10f3ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10f3d0: 0x70c71b89  pcpyld      $v1, $a2, $a3
    ctx->pc = 0x10f3d0u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x10f3d4: 0x46085002  mul.s       $f0, $f10, $f8
    ctx->pc = 0x10f3d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[8]);
    // 0x10f3d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10f3d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f3dc: 0x46064902  mul.s       $f4, $f9, $f6
    ctx->pc = 0x10f3dcu;
    ctx->f[4] = FPU_MUL_S(ctx->f[9], ctx->f[6]);
    // 0x10f3e0: 0x460548c2  mul.s       $f3, $f9, $f5
    ctx->pc = 0x10f3e0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x10f3e4: 0x46060042  mul.s       $f1, $f0, $f6
    ctx->pc = 0x10f3e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10f3e8: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10f3e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10f3ec: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x10f3ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10f3f0: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x10f3f0u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x10f3f4: 0x46075082  mul.s       $f2, $f10, $f7
    ctx->pc = 0x10f3f4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[10], ctx->f[7]);
    // 0x10f3f8: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10f3f8u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10f3fc: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x10f3fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x10f400: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x10f400u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x10f404: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x10f404u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x10f408: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x10f408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x10f40c: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x10f40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x10f410: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x10f410u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10f414: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10f414u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f418: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10f418u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10f41c: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x10f41cu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10f420: 0x46084802  mul.s       $f0, $f9, $f8
    ctx->pc = 0x10f420u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[8]);
    // 0x10f424: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x10f424u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10f428: 0x46055102  mul.s       $f4, $f10, $f5
    ctx->pc = 0x10f428u;
    ctx->f[4] = FPU_MUL_S(ctx->f[10], ctx->f[5]);
    // 0x10f42c: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x10f42cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x10f430: 0x46060082  mul.s       $f2, $f0, $f6
    ctx->pc = 0x10f430u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10f434: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10f434u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10f438: 0x460650c2  mul.s       $f3, $f10, $f6
    ctx->pc = 0x10f438u;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[6]);
    // 0x10f43c: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x10f43cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
    // 0x10f440: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10f440u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10f444: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x10f444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x10f448: 0x46074842  mul.s       $f1, $f9, $f7
    ctx->pc = 0x10f448u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x10f44c: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x10f44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x10f450: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x10f450u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x10f454: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x10f454u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x10f458: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x10f458u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10f45c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10f45cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f460: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x10f460u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10f464: 0x70e21b89  pcpyld      $v1, $a3, $v0
    ctx->pc = 0x10f464u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x10f468: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x10f468u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10f46c: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x10f46cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x10f470: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10f470u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10f474: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x10f474u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x10f478: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x10f478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x10f47c: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x10f47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x10f480: 0xda820000  lqc2        $vf2, 0x0($s4)
    ctx->pc = 0x10f480u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x10f484: 0x0  nop
    ctx->pc = 0x10f484u;
    // NOP
label_10f488:
    // 0x10f488: 0xda010000  lqc2        $vf1, 0x0($s0)
    ctx->pc = 0x10f488u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10f48c: 0x4be20958  vmulx.xyzw  $vf5, $vf1, $vf2x
    ctx->pc = 0x10f48cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x10f490: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x10f490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10f494: 0xda010010  lqc2        $vf1, 0x10($s0)
    ctx->pc = 0x10f494u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x10f498: 0x4be20999  vmuly.xyzw  $vf6, $vf1, $vf2y
    ctx->pc = 0x10f498u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x10f49c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x10f49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x10f4a0: 0xda010020  lqc2        $vf1, 0x20($s0)
    ctx->pc = 0x10f4a0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x10f4a4: 0xfba50030  sqc2        $vf5, 0x30($sp)
    ctx->pc = 0x10f4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x10f4a8: 0x4be209da  vmulz.xyzw  $vf7, $vf1, $vf2z
    ctx->pc = 0x10f4a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x10f4ac: 0xfa050000  sqc2        $vf5, 0x0($s0)
    ctx->pc = 0x10f4acu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x10f4b0: 0xfba60040  sqc2        $vf6, 0x40($sp)
    ctx->pc = 0x10f4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x10f4b4: 0xfa060010  sqc2        $vf6, 0x10($s0)
    ctx->pc = 0x10f4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x10f4b8: 0xfba70050  sqc2        $vf7, 0x50($sp)
    ctx->pc = 0x10f4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x10f4bc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x10F4BCu;
    {
        const bool branch_taken_0x10f4bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F4BCu;
        // 0x10f4c0: 0xfa070020  sqc2        $vf7, 0x20($s0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[7]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f4bc) {
            ctx->pc = 0x10F520u;
            goto label_10f520;
        }
    }
    ctx->pc = 0x10F4C4u;
    // 0x10f4c4: 0x8622000a  lh          $v0, 0xA($s1)
    ctx->pc = 0x10f4c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x10f4c8: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x10f4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x10f4cc: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x10f4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x10f4d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10f4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10f4d4: 0xd8430000  lqc2        $vf3, 0x0($v0)
    ctx->pc = 0x10f4d4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10f4d8: 0xd8410020  lqc2        $vf1, 0x20($v0)
    ctx->pc = 0x10f4d8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x10f4dc: 0xd8440010  lqc2        $vf4, 0x10($v0)
    ctx->pc = 0x10f4dcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x10f4e0: 0x4be519bc  vmulax.xyzw $ACC, $vf3, $vf5x
    ctx->pc = 0x10f4e0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10f4e4: 0x4be520bd  vmadday.xyzw $ACC, $vf4, $vf5y
    ctx->pc = 0x10f4e4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10f4e8: 0x4be5088a  vmaddz.xyzw $vf2, $vf1, $vf5z
    ctx->pc = 0x10f4e8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10f4ec: 0xfa020000  sqc2        $vf2, 0x0($s0)
    ctx->pc = 0x10f4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10f4f0: 0x4be619bc  vmulax.xyzw $ACC, $vf3, $vf6x
    ctx->pc = 0x10f4f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10f4f4: 0xfba20060  sqc2        $vf2, 0x60($sp)
    ctx->pc = 0x10f4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10f4f8: 0x4be620bd  vmadday.xyzw $ACC, $vf4, $vf6y
    ctx->pc = 0x10f4f8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10f4fc: 0x4be6088a  vmaddz.xyzw $vf2, $vf1, $vf6z
    ctx->pc = 0x10f4fcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10f500: 0x4be719bc  vmulax.xyzw $ACC, $vf3, $vf7x
    ctx->pc = 0x10f500u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10f504: 0xfa020010  sqc2        $vf2, 0x10($s0)
    ctx->pc = 0x10f504u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10f508: 0x4be720bd  vmadday.xyzw $ACC, $vf4, $vf7y
    ctx->pc = 0x10f508u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x10f50c: 0xfba20070  sqc2        $vf2, 0x70($sp)
    ctx->pc = 0x10f50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10f510: 0x4be7084a  vmaddz.xyzw $vf1, $vf1, $vf7z
    ctx->pc = 0x10f510u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x10f514: 0xfa010020  sqc2        $vf1, 0x20($s0)
    ctx->pc = 0x10f514u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10f518: 0xfba10080  sqc2        $vf1, 0x80($sp)
    ctx->pc = 0x10f518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10f51c: 0x0  nop
    ctx->pc = 0x10f51cu;
    // NOP
label_10f520:
    // 0x10f520: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x10f520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10f524: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x10f524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x10f528: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x10F528u;
    {
        const bool branch_taken_0x10f528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F528u;
        // 0x10f52c: 0x8fa40118  lw          $a0, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f528) {
            ctx->pc = 0x10F5C0u;
            goto label_10f5c0;
        }
    }
    ctx->pc = 0x10F530u;
    // 0x10f530: 0x86220008  lh          $v0, 0x8($s1)
    ctx->pc = 0x10f530u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x10f534: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x10f534u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x10f538: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10f538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10f53c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x10f53cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10f540: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x10f540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x10f544: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x10f544u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10f548: 0x70021f89  pexew       $v1, $v0
    ctx->pc = 0x10f548u;
    SET_GPR_VEC(ctx, 3, PS2_PEXEW(GPR_VEC(ctx, 2)));
    // 0x10f54c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x10f54cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10f550: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x10f550u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10f554: 0x46020083  div.s       $f2, $f0, $f2
    ctx->pc = 0x10f554u;
    ctx->f[2] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
    // 0x10f558: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x10f558u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x10f55c: 0x700217c9  prot3w      $v0, $v0
    ctx->pc = 0x10f55cu;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 2)));
    // 0x10f560: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x10f560u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x10f564: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x10f564u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[3]);
    // 0x10f568: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10f568u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10f56c: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x10f56cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10f570: 0x70c71b89  pcpyld      $v1, $a2, $a3
    ctx->pc = 0x10f570u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x10f574: 0x3c063f80  lui         $a2, 0x3F80
    ctx->pc = 0x10f574u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
    // 0x10f578: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x10f578u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10f57c: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x10f57cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x10f580: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->pc = 0x10f580u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10f584: 0x704324c8  ppacw       $a0, $v0, $v1
    ctx->pc = 0x10f584u;
    SET_GPR_VEC(ctx, 4, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10f588: 0xda020010  lqc2        $vf2, 0x10($s0)
    ctx->pc = 0x10f588u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x10f58c: 0xda030020  lqc2        $vf3, 0x20($s0)
    ctx->pc = 0x10f58cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x10f590: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x10f590u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x10f594: 0x4be12118  vmulx.xyzw  $vf4, $vf4, $vf1x
    ctx->pc = 0x10f594u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x10f598: 0x4be118da  vmulz.xyzw  $vf3, $vf3, $vf1z
    ctx->pc = 0x10f598u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x10f59c: 0x4be11099  vmuly.xyzw  $vf2, $vf2, $vf1y
    ctx->pc = 0x10f59cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10f5a0: 0xfa030020  sqc2        $vf3, 0x20($s0)
    ctx->pc = 0x10f5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10f5a4: 0xfa040000  sqc2        $vf4, 0x0($s0)
    ctx->pc = 0x10f5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10f5a8: 0xfa020010  sqc2        $vf2, 0x10($s0)
    ctx->pc = 0x10f5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10f5ac: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x10f5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10f5b0: 0xfba10100  sqc2        $vf1, 0x100($sp)
    ctx->pc = 0x10f5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10f5b4: 0xfba400a0  sqc2        $vf4, 0xA0($sp)
    ctx->pc = 0x10f5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10f5b8: 0xfba200b0  sqc2        $vf2, 0xB0($sp)
    ctx->pc = 0x10f5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10f5bc: 0xfba300c0  sqc2        $vf3, 0xC0($sp)
    ctx->pc = 0x10f5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[3]));
label_10f5c0:
    // 0x10f5c0: 0x151027  nor         $v0, $zero, $s5
    ctx->pc = 0x10f5c0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 21)));
    // 0x10f5c4: 0x151900  sll         $v1, $s5, 4
    ctx->pc = 0x10f5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x10f5c8: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x10f5c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x10f5cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x10F5CCu;
    {
        const bool branch_taken_0x10f5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F5CCu;
        // 0x10f5d0: 0x3075ffff  andi        $s5, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f5cc) {
            ctx->pc = 0x10F5E4u;
            goto label_10f5e4;
        }
    }
    ctx->pc = 0x10F5D4u;
    // 0x10f5d4: 0x0  nop
    ctx->pc = 0x10f5d4u;
    // NOP
label_10f5d8:
    // 0x10f5d8: 0x151900  sll         $v1, $s5, 4
    ctx->pc = 0x10f5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x10f5dc: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x10f5dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x10f5e0: 0x3075fff0  andi        $s5, $v1, 0xFFF0
    ctx->pc = 0x10f5e0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65520);
label_10f5e4:
    // 0x10f5e4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x10f5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10f5e8: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x10f5e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x10f5ec: 0x29403  sra         $s2, $v0, 16
    ctx->pc = 0x10f5ecu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10f5f0: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x10f5f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x10f5f4: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x10f5f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x10f5f8: 0x1640fed1  bnez        $s2, . + 4 + (-0x12F << 2)
    ctx->pc = 0x10F5F8u;
    {
        const bool branch_taken_0x10f5f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F5F8u;
        // 0x10f5fc: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f5f8) {
            ctx->pc = 0x10F140u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10f140;
        }
    }
    ctx->pc = 0x10F600u;
label_10f600:
    // 0x10f600: 0x8fa60128  lw          $a2, 0x128($sp)
    ctx->pc = 0x10f600u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x10f604: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x10f604u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x10f608: 0x8fa7012c  lw          $a3, 0x12C($sp)
    ctx->pc = 0x10f608u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x10f60c: 0x8fa30124  lw          $v1, 0x124($sp)
    ctx->pc = 0x10f60cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x10f610: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x10f610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x10f614: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x10f614u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x10f618: 0xafa60128  sw          $a2, 0x128($sp)
    ctx->pc = 0x10f618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 6));
    // 0x10f61c: 0x2e3102b  sltu        $v0, $s7, $v1
    ctx->pc = 0x10f61cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x10f620: 0x1440feb7  bnez        $v0, . + 4 + (-0x149 << 2)
    ctx->pc = 0x10F620u;
    {
        const bool branch_taken_0x10f620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F620u;
        // 0x10f624: 0xafa7012c  sw          $a3, 0x12C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f620) {
            ctx->pc = 0x10F100u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10f100;
        }
    }
    ctx->pc = 0x10F628u;
label_10f628:
    // 0x10f628: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x10f628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x10f62c: 0x8fa40114  lw          $a0, 0x114($sp)
    ctx->pc = 0x10f62cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x10f630: 0xdc62bdf8  ld          $v0, -0x4208($v1)
    ctx->pc = 0x10f630u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x29BDF8u));
    // 0x10f634: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x10f634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x10f638: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x10f638u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x10f63c: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x10f63cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x10f640: 0xfc62bdf8  sd          $v0, -0x4208($v1)
    ctx->pc = 0x10f640u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294950392), GPR_U64(ctx, 2));
    // 0x10f644: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x10f644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x10f648: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x10f648u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x10f64c: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x10f64cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x10f650: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x10f650u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x10f654: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x10f654u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x10f658: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x10f658u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x10f65c: 0x7bbe0140  lq          $fp, 0x140($sp)
    ctx->pc = 0x10f65cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x10f660: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x10f660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x10f664: 0xfc800040  sd          $zero, 0x40($a0)
    ctx->pc = 0x10f664u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 0));
    // 0x10f668: 0x3e00008  jr          $ra
    ctx->pc = 0x10F668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F668u;
        // 0x10f66c: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F670u;
}
