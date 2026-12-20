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

// Function: func_0010F670
// Address: 0x10f670 - 0x10fc88
void func_0010F670_0x10f670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010F670_0x10f670");
#endif

    switch (ctx->pc) {
        case 0x10f6e0u: goto label_10f6e0;
        case 0x10f718u: goto label_10f718;
        case 0x10f758u: goto label_10f758;
        case 0x10f798u: goto label_10f798;
        default: break;
    }

    ctx->pc = 0x10f670u;

    // 0x10f670: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x10f670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x10f674: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x10f674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
    // 0x10f678: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x10f678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
    // 0x10f67c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10f67cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f680: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x10f680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
    // 0x10f684: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x10f684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
    // 0x10f688: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x10f688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
    // 0x10f68c: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x10f68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
    // 0x10f690: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x10f690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
    // 0x10f694: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x10f694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
    // 0x10f698: 0x7fbe0140  sq          $fp, 0x140($sp)
    ctx->pc = 0x10f698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 30));
    // 0x10f69c: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x10f69cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x10f6a0: 0xafa400f0  sw          $a0, 0xF0($sp)
    ctx->pc = 0x10f6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 4));
    // 0x10f6a4: 0x8e06007c  lw          $a2, 0x7C($s0)
    ctx->pc = 0x10f6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x10f6a8: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x10F6A8u;
    {
        const bool branch_taken_0x10f6a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F6A8u;
        // 0x10f6ac: 0xafa500f4  sw          $a1, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f6a8) {
            ctx->pc = 0x10F6C0u;
            goto label_10f6c0;
        }
    }
    ctx->pc = 0x10F6B0u;
    // 0x10f6b0: 0x8cd60064  lw          $s6, 0x64($a2)
    ctx->pc = 0x10f6b0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 100)));
    // 0x10f6b4: 0x8cc60060  lw          $a2, 0x60($a2)
    ctx->pc = 0x10f6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x10f6b8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x10F6B8u;
    {
        const bool branch_taken_0x10f6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F6B8u;
        // 0x10f6bc: 0xafa600f8  sw          $a2, 0xF8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f6b8) {
            ctx->pc = 0x10F6E0u;
            goto label_10f6e0;
        }
    }
    ctx->pc = 0x10F6C0u;
label_10f6c0:
    // 0x10f6c0: 0x8e060078  lw          $a2, 0x78($s0)
    ctx->pc = 0x10f6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x10f6c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10f6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f6c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10f6c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f6cc: 0x8cd60064  lw          $s6, 0x64($a2)
    ctx->pc = 0x10f6ccu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 100)));
    // 0x10f6d0: 0x8cc60060  lw          $a2, 0x60($a2)
    ctx->pc = 0x10f6d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x10f6d4: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x10f6d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f6d8: 0xc042c32  jal         func_10B0C8
    ctx->pc = 0x10F6D8u;
    SET_GPR_U32(ctx, 31, 0x10F6E0u);
    ctx->pc = 0x10F6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F6D8u;
    // 0x10f6dc: 0xafa600f8  sw          $a2, 0xF8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B0C8u, 0x10F6D8u, 0x10F6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F6E0u;
label_10f6e0:
    // 0x10f6e0: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x10f6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x10f6e4: 0x8c420058  lw          $v0, 0x58($v0)
    ctx->pc = 0x10f6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x10f6e8: 0xafa200fc  sw          $v0, 0xFC($sp)
    ctx->pc = 0x10f6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 2));
    // 0x10f6ec: 0x26020104  addiu       $v0, $s0, 0x104
    ctx->pc = 0x10f6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
    // 0x10f6f0: 0x26030184  addiu       $v1, $s0, 0x184
    ctx->pc = 0x10f6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 388));
    // 0x10f6f4: 0x8e040204  lw          $a0, 0x204($s0)
    ctx->pc = 0x10f6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
    // 0x10f6f8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x10f6f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f6fc: 0xafa40104  sw          $a0, 0x104($sp)
    ctx->pc = 0x10f6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 4));
    // 0x10f700: 0x8e100208  lw          $s0, 0x208($s0)
    ctx->pc = 0x10f700u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 520)));
    // 0x10f704: 0x1080014e  beqz        $a0, . + 4 + (0x14E << 2)
    ctx->pc = 0x10F704u;
    {
        const bool branch_taken_0x10f704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F704u;
        // 0x10f708: 0xafb00100  sw          $s0, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f704) {
            ctx->pc = 0x10FC40u;
            goto label_10fc40;
        }
    }
    ctx->pc = 0x10F70Cu;
    // 0x10f70c: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x10f70cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x10f710: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x10f710u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f714: 0x0  nop
    ctx->pc = 0x10f714u;
    // NOP
label_10f718:
    // 0x10f718: 0x87c60000  lh          $a2, 0x0($fp)
    ctx->pc = 0x10f718u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x10f71c: 0x8fa70110  lw          $a3, 0x110($sp)
    ctx->pc = 0x10f71cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x10f720: 0xafa60108  sw          $a2, 0x108($sp)
    ctx->pc = 0x10f720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 6));
    // 0x10f724: 0x84e70000  lh          $a3, 0x0($a3)
    ctx->pc = 0x10f724u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x10f728: 0xc7a025  or          $s4, $a2, $a3
    ctx->pc = 0x10f728u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x10f72c: 0x1280013c  beqz        $s4, . + 4 + (0x13C << 2)
    ctx->pc = 0x10F72Cu;
    {
        const bool branch_taken_0x10f72c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F72Cu;
        // 0x10f730: 0xafa7010c  sw          $a3, 0x10C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f72c) {
            ctx->pc = 0x10FC20u;
            goto label_10fc20;
        }
    }
    ctx->pc = 0x10F734u;
    // 0x10f734: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x10f734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x10f738: 0x151180  sll         $v0, $s5, 6
    ctx->pc = 0x10f738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 6));
    // 0x10f73c: 0x8fa600fc  lw          $a2, 0xFC($sp)
    ctx->pc = 0x10f73cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x10f740: 0x151a00  sll         $v1, $s5, 8
    ctx->pc = 0x10f740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 8));
    // 0x10f744: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x10f744u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f748: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x10f748u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x10f74c: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x10f74cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x10f750: 0x469821  addu        $s3, $v0, $a2
    ctx->pc = 0x10f750u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x10f754: 0x56b821  addu        $s7, $v0, $s6
    ctx->pc = 0x10f754u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_10f758:
    // 0x10f758: 0x1141024  and         $v0, $t0, $s4
    ctx->pc = 0x10f758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & GPR_U64(ctx, 20));
    // 0x10f75c: 0x10400125  beqz        $v0, . + 4 + (0x125 << 2)
    ctx->pc = 0x10F75Cu;
    {
        const bool branch_taken_0x10f75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F75Cu;
        // 0x10f760: 0x8fa70108  lw          $a3, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f75c) {
            ctx->pc = 0x10FBF4u;
            goto label_10fbf4;
        }
    }
    ctx->pc = 0x10F764u;
    // 0x10f764: 0xe81024  and         $v0, $a3, $t0
    ctx->pc = 0x10f764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 8));
    // 0x10f768: 0x1040011b  beqz        $v0, . + 4 + (0x11B << 2)
    ctx->pc = 0x10F768u;
    {
        const bool branch_taken_0x10f768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F768u;
        // 0x10f76c: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f768) {
            ctx->pc = 0x10FBD8u;
            goto label_10fbd8;
        }
    }
    ctx->pc = 0x10F770u;
    // 0x10f770: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x10f770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x10f774: 0x30470002  andi        $a3, $v0, 0x2
    ctx->pc = 0x10f774u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x10f778: 0x10e000db  beqz        $a3, . + 4 + (0xDB << 2)
    ctx->pc = 0x10F778u;
    {
        const bool branch_taken_0x10f778 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F778u;
        // 0x10f77c: 0x30428000  andi        $v0, $v0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f778) {
            ctx->pc = 0x10FAE8u;
            goto label_10fae8;
        }
    }
    ctx->pc = 0x10F780u;
    // 0x10f780: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10F780u;
    {
        const bool branch_taken_0x10f780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F780u;
        // 0x10f784: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f780) {
            ctx->pc = 0x10F7A0u;
            goto label_10f7a0;
        }
    }
    ctx->pc = 0x10F788u;
    // 0x10f788: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x10f788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f78c: 0x7fa80120  sq          $t0, 0x120($sp)
    ctx->pc = 0x10f78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 8));
    // 0x10f790: 0xc04294c  jal         func_10A530
    ctx->pc = 0x10F790u;
    SET_GPR_U32(ctx, 31, 0x10F798u);
    ctx->pc = 0x10F794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F790u;
    // 0x10f794: 0x522021  addu        $a0, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A530u, 0x10F790u, 0x10F798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F798u;
label_10f798:
    // 0x10f798: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x10F798u;
    {
        const bool branch_taken_0x10f798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F798u;
        // 0x10f79c: 0x7ba80120  lq          $t0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f798) {
            ctx->pc = 0x10FAB0u;
            goto label_10fab0;
        }
    }
    ctx->pc = 0x10F7A0u;
label_10f7a0:
    // 0x10f7a0: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x10f7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10f7a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10f7a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10f7a8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10f7a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10f7ac: 0x2433021  addu        $a2, $s2, $v1
    ctx->pc = 0x10f7acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x10f7b0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x10f7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10f7b4: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10f7b4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10f7b8: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10f7b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10f7bc: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10f7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10f7c0: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10f7c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10f7c4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10F7C4u;
    {
        const bool branch_taken_0x10f7c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F7C4u;
        // 0x10f7c8: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f7c4) {
            ctx->pc = 0x10F7D8u;
            goto label_10f7d8;
        }
    }
    ctx->pc = 0x10F7CCu;
    // 0x10f7cc: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10f7ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10f7d0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10f7d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10f7d4: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10f7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10f7d8:
    // 0x10f7d8: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10f7d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10f7dc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F7DCu;
    {
        const bool branch_taken_0x10f7dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F7DCu;
        // 0x10f7e0: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f7dc) {
            ctx->pc = 0x10F7F8u;
            goto label_10f7f8;
        }
    }
    ctx->pc = 0x10F7E4u;
    // 0x10f7e4: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10f7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10f7e8: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10f7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10f7ec: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10f7ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10f7f0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F7F0u;
    {
        const bool branch_taken_0x10f7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F7F0u;
        // 0x10f7f4: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f7f0) {
            ctx->pc = 0x10F80Cu;
            goto label_10f80c;
        }
    }
    ctx->pc = 0x10F7F8u;
label_10f7f8:
    // 0x10f7f8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10f7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10f7fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10f7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10f800: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10f800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f804: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10F804u;
    {
        const bool branch_taken_0x10f804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F804u;
        // 0x10f808: 0x46020282  mul.s       $f10, $f0, $f2 (Delay Slot)
        ctx->f[10] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f804) {
            ctx->pc = 0x10F810u;
            goto label_10f810;
        }
    }
    ctx->pc = 0x10F80Cu;
label_10f80c:
    // 0x10f80c: 0x46001286  mov.s       $f10, $f2
    ctx->pc = 0x10f80cu;
    ctx->f[10] = FPU_MOV_S(ctx->f[2]);
label_10f810:
    // 0x10f810: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10f810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10f814: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10f814u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10f818: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10f818u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10f81c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10F81Cu;
    {
        const bool branch_taken_0x10f81c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F81Cu;
        // 0x10f820: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f81c) {
            ctx->pc = 0x10F834u;
            goto label_10f834;
        }
    }
    ctx->pc = 0x10F824u;
    // 0x10f824: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10f824u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10f828: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10f828u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10f82c: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10f82cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10f830: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10f830u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10f834:
    // 0x10f834: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F834u;
    {
        const bool branch_taken_0x10f834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F834u;
        // 0x10f838: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f834) {
            ctx->pc = 0x10F850u;
            goto label_10f850;
        }
    }
    ctx->pc = 0x10F83Cu;
    // 0x10f83c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10f83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10f840: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10f840u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10f844: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10f844u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10f848: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F848u;
    {
        const bool branch_taken_0x10f848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F848u;
        // 0x10f84c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f848) {
            ctx->pc = 0x10F864u;
            goto label_10f864;
        }
    }
    ctx->pc = 0x10F850u;
label_10f850:
    // 0x10f850: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10f850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10f854: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10f854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10f858: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10f858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f85c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10F85Cu;
    {
        const bool branch_taken_0x10f85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F85Cu;
        // 0x10f860: 0x46010242  mul.s       $f9, $f0, $f1 (Delay Slot)
        ctx->f[9] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f85c) {
            ctx->pc = 0x10F868u;
            goto label_10f868;
        }
    }
    ctx->pc = 0x10F864u;
label_10f864:
    // 0x10f864: 0x46000a46  mov.s       $f9, $f1
    ctx->pc = 0x10f864u;
    ctx->f[9] = FPU_MOV_S(ctx->f[1]);
label_10f868:
    // 0x10f868: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x10f868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x10f86c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10f86cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10f870: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10f870u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10f874: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10f874u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10f878: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10f878u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10f87c: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10f87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10f880: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10f880u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10f884: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10F884u;
    {
        const bool branch_taken_0x10f884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F884u;
        // 0x10f888: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f884) {
            ctx->pc = 0x10F898u;
            goto label_10f898;
        }
    }
    ctx->pc = 0x10F88Cu;
    // 0x10f88c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10f88cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10f890: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x10f890u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10f894: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10f894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10f898:
    // 0x10f898: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10f898u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10f89c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F89Cu;
    {
        const bool branch_taken_0x10f89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F89Cu;
        // 0x10f8a0: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f89c) {
            ctx->pc = 0x10F8B8u;
            goto label_10f8b8;
        }
    }
    ctx->pc = 0x10F8A4u;
    // 0x10f8a4: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10f8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10f8a8: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10f8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10f8ac: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10f8acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10f8b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F8B0u;
    {
        const bool branch_taken_0x10f8b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F8B0u;
        // 0x10f8b4: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f8b0) {
            ctx->pc = 0x10F8CCu;
            goto label_10f8cc;
        }
    }
    ctx->pc = 0x10F8B8u;
label_10f8b8:
    // 0x10f8b8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10f8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10f8bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10f8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10f8c0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10f8c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f8c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10F8C4u;
    {
        const bool branch_taken_0x10f8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F8C4u;
        // 0x10f8c8: 0x46020202  mul.s       $f8, $f0, $f2 (Delay Slot)
        ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f8c4) {
            ctx->pc = 0x10F8D0u;
            goto label_10f8d0;
        }
    }
    ctx->pc = 0x10F8CCu;
label_10f8cc:
    // 0x10f8cc: 0x46001206  mov.s       $f8, $f2
    ctx->pc = 0x10f8ccu;
    ctx->f[8] = FPU_MOV_S(ctx->f[2]);
label_10f8d0:
    // 0x10f8d0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10f8d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10f8d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10f8d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10f8d8: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10f8d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10f8dc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10F8DCu;
    {
        const bool branch_taken_0x10f8dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F8DCu;
        // 0x10f8e0: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f8dc) {
            ctx->pc = 0x10F8F4u;
            goto label_10f8f4;
        }
    }
    ctx->pc = 0x10F8E4u;
    // 0x10f8e4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10f8e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10f8e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10f8e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10f8ec: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10f8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10f8f0: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10f8f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10f8f4:
    // 0x10f8f4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F8F4u;
    {
        const bool branch_taken_0x10f8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F8F4u;
        // 0x10f8f8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f8f4) {
            ctx->pc = 0x10F910u;
            goto label_10f910;
        }
    }
    ctx->pc = 0x10F8FCu;
    // 0x10f8fc: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10f8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10f900: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10f900u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10f904: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10f904u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10f908: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F908u;
    {
        const bool branch_taken_0x10f908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F908u;
        // 0x10f90c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f908) {
            ctx->pc = 0x10F924u;
            goto label_10f924;
        }
    }
    ctx->pc = 0x10F910u;
label_10f910:
    // 0x10f910: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10f910u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10f914: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10f914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10f918: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10f918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f91c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10F91Cu;
    {
        const bool branch_taken_0x10f91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F91Cu;
        // 0x10f920: 0x460101c2  mul.s       $f7, $f0, $f1 (Delay Slot)
        ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f91c) {
            ctx->pc = 0x10F928u;
            goto label_10f928;
        }
    }
    ctx->pc = 0x10F924u;
label_10f924:
    // 0x10f924: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x10f924u;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_10f928:
    // 0x10f928: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x10f928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x10f92c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10f92cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10f930: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10f930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10f934: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x10f934u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x10f938: 0x30443fff  andi        $a0, $v0, 0x3FFF
    ctx->pc = 0x10f938u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x10f93c: 0x24821000  addiu       $v0, $a0, 0x1000
    ctx->pc = 0x10f93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x10f940: 0x2c832000  sltiu       $v1, $a0, 0x2000
    ctx->pc = 0x10f940u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10f944: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x10F944u;
    {
        const bool branch_taken_0x10f944 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F944u;
        // 0x10f948: 0x30453fff  andi        $a1, $v0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f944) {
            ctx->pc = 0x10F958u;
            goto label_10f958;
        }
    }
    ctx->pc = 0x10F94Cu;
    // 0x10f94c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10f94cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10f950: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10f950u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10f954: 0x2484e000  addiu       $a0, $a0, -0x2000
    ctx->pc = 0x10f954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959104));
label_10f958:
    // 0x10f958: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10f958u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10f95c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F95Cu;
    {
        const bool branch_taken_0x10f95c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F95Cu;
        // 0x10f960: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f95c) {
            ctx->pc = 0x10F978u;
            goto label_10f978;
        }
    }
    ctx->pc = 0x10F964u;
    // 0x10f964: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10f964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10f968: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x10f968u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10f96c: 0x2c821000  sltiu       $v0, $a0, 0x1000
    ctx->pc = 0x10f96cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10f970: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F970u;
    {
        const bool branch_taken_0x10f970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F970u;
        // 0x10f974: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f970) {
            ctx->pc = 0x10F98Cu;
            goto label_10f98c;
        }
    }
    ctx->pc = 0x10F978u;
label_10f978:
    // 0x10f978: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10f978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10f97c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10f97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10f980: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10f980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f984: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10F984u;
    {
        const bool branch_taken_0x10f984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F984u;
        // 0x10f988: 0x46010182  mul.s       $f6, $f0, $f1 (Delay Slot)
        ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f984) {
            ctx->pc = 0x10F990u;
            goto label_10f990;
        }
    }
    ctx->pc = 0x10F98Cu;
label_10f98c:
    // 0x10f98c: 0x46000986  mov.s       $f6, $f1
    ctx->pc = 0x10f98cu;
    ctx->f[6] = FPU_MOV_S(ctx->f[1]);
label_10f990:
    // 0x10f990: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10f990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10f994: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10f994u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10f998: 0x28a22000  slti        $v0, $a1, 0x2000
    ctx->pc = 0x10f998u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x10f99c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10F99Cu;
    {
        const bool branch_taken_0x10f99c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F99Cu;
        // 0x10f9a0: 0x28a21000  slti        $v0, $a1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f99c) {
            ctx->pc = 0x10F9B4u;
            goto label_10f9b4;
        }
    }
    ctx->pc = 0x10F9A4u;
    // 0x10f9a4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x10f9a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x10f9a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x10f9a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10f9ac: 0x24a5e000  addiu       $a1, $a1, -0x2000
    ctx->pc = 0x10f9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959104));
    // 0x10f9b0: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10f9b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
label_10f9b4:
    // 0x10f9b4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F9B4u;
    {
        const bool branch_taken_0x10f9b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F9B4u;
        // 0x10f9b8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f9b4) {
            ctx->pc = 0x10F9D0u;
            goto label_10f9d0;
        }
    }
    ctx->pc = 0x10F9BCu;
    // 0x10f9bc: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x10f9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x10f9c0: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x10f9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10f9c4: 0x28a21000  slti        $v0, $a1, 0x1000
    ctx->pc = 0x10f9c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x10f9c8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F9C8u;
    {
        const bool branch_taken_0x10f9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F9C8u;
        // 0x10f9cc: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f9c8) {
            ctx->pc = 0x10F9E4u;
            goto label_10f9e4;
        }
    }
    ctx->pc = 0x10F9D0u;
label_10f9d0:
    // 0x10f9d0: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x10f9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x10f9d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10f9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10f9d8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x10f9d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10f9dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10F9DCu;
    {
        const bool branch_taken_0x10f9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F9DCu;
        // 0x10f9e0: 0x46010142  mul.s       $f5, $f0, $f1 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f9dc) {
            ctx->pc = 0x10F9E8u;
            goto label_10f9e8;
        }
    }
    ctx->pc = 0x10F9E4u;
label_10f9e4:
    // 0x10f9e4: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x10f9e4u;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
label_10f9e8:
    // 0x10f9e8: 0x46004087  neg.s       $f2, $f8
    ctx->pc = 0x10f9e8u;
    ctx->f[2] = FPU_NEG_S(ctx->f[8]);
    // 0x10f9ec: 0x46053842  mul.s       $f1, $f7, $f5
    ctx->pc = 0x10f9ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
    // 0x10f9f0: 0x46063802  mul.s       $f0, $f7, $f6
    ctx->pc = 0x10f9f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[6]);
    // 0x10f9f4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10f9f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10f9f8: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x10f9f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10f9fc: 0x70c71b89  pcpyld      $v1, $a2, $a3
    ctx->pc = 0x10f9fcu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x10fa00: 0x46085002  mul.s       $f0, $f10, $f8
    ctx->pc = 0x10fa00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[8]);
    // 0x10fa04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10fa04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fa08: 0x46064902  mul.s       $f4, $f9, $f6
    ctx->pc = 0x10fa08u;
    ctx->f[4] = FPU_MUL_S(ctx->f[9], ctx->f[6]);
    // 0x10fa0c: 0x460548c2  mul.s       $f3, $f9, $f5
    ctx->pc = 0x10fa0cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x10fa10: 0x46060042  mul.s       $f1, $f0, $f6
    ctx->pc = 0x10fa10u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10fa14: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10fa14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10fa18: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x10fa18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10fa1c: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x10fa1cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x10fa20: 0x46075082  mul.s       $f2, $f10, $f7
    ctx->pc = 0x10fa20u;
    ctx->f[2] = FPU_MUL_S(ctx->f[10], ctx->f[7]);
    // 0x10fa24: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10fa24u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10fa28: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x10fa28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x10fa2c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x10fa2cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x10fa30: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x10fa30u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x10fa34: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x10fa34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x10fa38: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x10fa38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x10fa3c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x10fa3cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10fa40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10fa40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fa44: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x10fa44u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10fa48: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x10fa48u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10fa4c: 0x46084802  mul.s       $f0, $f9, $f8
    ctx->pc = 0x10fa4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[8]);
    // 0x10fa50: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x10fa50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10fa54: 0x46055102  mul.s       $f4, $f10, $f5
    ctx->pc = 0x10fa54u;
    ctx->f[4] = FPU_MUL_S(ctx->f[10], ctx->f[5]);
    // 0x10fa58: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x10fa58u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x10fa5c: 0x46060082  mul.s       $f2, $f0, $f6
    ctx->pc = 0x10fa5cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x10fa60: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10fa60u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10fa64: 0x460650c2  mul.s       $f3, $f10, $f6
    ctx->pc = 0x10fa64u;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[6]);
    // 0x10fa68: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x10fa68u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
    // 0x10fa6c: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x10fa6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x10fa70: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x10fa70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x10fa74: 0x46074842  mul.s       $f1, $f9, $f7
    ctx->pc = 0x10fa74u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x10fa78: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x10fa78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x10fa7c: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x10fa7cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x10fa80: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x10fa80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x10fa84: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x10fa84u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10fa88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10fa88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fa8c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x10fa8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10fa90: 0x70e21b89  pcpyld      $v1, $a3, $v0
    ctx->pc = 0x10fa90u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x10fa94: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x10fa94u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x10fa98: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x10fa98u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x10fa9c: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x10fa9cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10faa0: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x10faa0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x10faa4: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x10faa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x10faa8: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x10faa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x10faac: 0x0  nop
    ctx->pc = 0x10faacu;
    // NOP
label_10fab0:
    // 0x10fab0: 0xdae10000  lqc2        $vf1, 0x0($s7)
    ctx->pc = 0x10fab0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x10fab4: 0xda030000  lqc2        $vf3, 0x0($s0)
    ctx->pc = 0x10fab4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10fab8: 0xda040010  lqc2        $vf4, 0x10($s0)
    ctx->pc = 0x10fab8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x10fabc: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x10fabcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x10fac0: 0xda020020  lqc2        $vf2, 0x20($s0)
    ctx->pc = 0x10fac0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x10fac4: 0x4be12119  vmuly.xyzw  $vf4, $vf4, $vf1y
    ctx->pc = 0x10fac4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x10fac8: 0x4be1109a  vmulz.xyzw  $vf2, $vf2, $vf1z
    ctx->pc = 0x10fac8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10facc: 0xfa030000  sqc2        $vf3, 0x0($s0)
    ctx->pc = 0x10faccu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10fad0: 0xfa040010  sqc2        $vf4, 0x10($s0)
    ctx->pc = 0x10fad0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10fad4: 0xfa020020  sqc2        $vf2, 0x20($s0)
    ctx->pc = 0x10fad4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10fad8: 0xfba30030  sqc2        $vf3, 0x30($sp)
    ctx->pc = 0x10fad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10fadc: 0xfba40040  sqc2        $vf4, 0x40($sp)
    ctx->pc = 0x10fadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10fae0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x10FAE0u;
    {
        const bool branch_taken_0x10fae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FAE0u;
        // 0x10fae4: 0xfba20050  sqc2        $vf2, 0x50($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fae0) {
            ctx->pc = 0x10FB34u;
            goto label_10fb34;
        }
    }
    ctx->pc = 0x10FAE8u;
label_10fae8:
    // 0x10fae8: 0x2562821  addu        $a1, $s2, $s6
    ctx->pc = 0x10fae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 22)));
    // 0x10faec: 0x70e71c88  pextlw      $v1, $a3, $a3
    ctx->pc = 0x10faecu;
    SET_GPR_VEC(ctx, 3, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 7)));
    // 0x10faf0: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x10faf0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10faf4: 0x70e73488  pextlw      $a2, $a3, $a3
    ctx->pc = 0x10faf4u;
    SET_GPR_VEC(ctx, 6, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 7)));
    // 0x10faf8: 0x70e21488  pextlw      $v0, $a3, $v0
    ctx->pc = 0x10faf8u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x10fafc: 0x70e72488  pextlw      $a0, $a3, $a3
    ctx->pc = 0x10fafcu;
    SET_GPR_VEC(ctx, 4, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 7)));
    // 0x10fb00: 0x70621c88  pextlw      $v1, $v1, $v0
    ctx->pc = 0x10fb00u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x10fb04: 0x7e230000  sq          $v1, 0x0($s1)
    ctx->pc = 0x10fb04u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 3));
    // 0x10fb08: 0x7fa30060  sq          $v1, 0x60($sp)
    ctx->pc = 0x10fb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 3));
    // 0x10fb0c: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x10fb0cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10fb10: 0x70e21488  pextlw      $v0, $a3, $v0
    ctx->pc = 0x10fb10u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x10fb14: 0x70461488  pextlw      $v0, $v0, $a2
    ctx->pc = 0x10fb14u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10fb18: 0x7fa20060  sq          $v0, 0x60($sp)
    ctx->pc = 0x10fb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 2));
    // 0x10fb1c: 0x7e220010  sq          $v0, 0x10($s1)
    ctx->pc = 0x10fb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 2));
    // 0x10fb20: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x10fb20u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10fb24: 0x70471488  pextlw      $v0, $v0, $a3
    ctx->pc = 0x10fb24u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 7)));
    // 0x10fb28: 0x70822488  pextlw      $a0, $a0, $v0
    ctx->pc = 0x10fb28u;
    SET_GPR_VEC(ctx, 4, PS2_PEXTLW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 2)));
    // 0x10fb2c: 0x7fa40060  sq          $a0, 0x60($sp)
    ctx->pc = 0x10fb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 4));
    // 0x10fb30: 0x7e240020  sq          $a0, 0x20($s1)
    ctx->pc = 0x10fb30u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 4));
label_10fb34:
    // 0x10fb34: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x10fb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x10fb38: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x10fb38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x10fb3c: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x10FB3Cu;
    {
        const bool branch_taken_0x10fb3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FB3Cu;
        // 0x10fb40: 0x8fa3010c  lw          $v1, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fb3c) {
            ctx->pc = 0x10FBDCu;
            goto label_10fbdc;
        }
    }
    ctx->pc = 0x10FB44u;
    // 0x10fb44: 0x86620008  lh          $v0, 0x8($s3)
    ctx->pc = 0x10fb44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x10fb48: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10fb48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10fb4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x10fb4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10fb50: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x10fb50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x10fb54: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x10fb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x10fb58: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x10fb58u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10fb5c: 0x70021f89  pexew       $v1, $v0
    ctx->pc = 0x10fb5cu;
    SET_GPR_VEC(ctx, 3, PS2_PEXEW(GPR_VEC(ctx, 2)));
    // 0x10fb60: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x10fb60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x10fb64: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x10fb64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10fb68: 0x46020083  div.s       $f2, $f0, $f2
    ctx->pc = 0x10fb68u;
    ctx->f[2] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[2]);
    // 0x10fb6c: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x10fb6cu;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x10fb70: 0x700217c9  prot3w      $v0, $v0
    ctx->pc = 0x10fb70u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 2)));
    // 0x10fb74: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x10fb74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x10fb78: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x10fb78u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[3]);
    // 0x10fb7c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x10fb7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x10fb80: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x10fb80u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
    // 0x10fb84: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x10fb84u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10fb88: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x10fb88u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x10fb8c: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x10fb8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x10fb90: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x10fb90u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x10fb94: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->pc = 0x10fb94u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10fb98: 0x70433cc8  ppacw       $a3, $v0, $v1
    ctx->pc = 0x10fb98u;
    SET_GPR_VEC(ctx, 7, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x10fb9c: 0xda020010  lqc2        $vf2, 0x10($s0)
    ctx->pc = 0x10fb9cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x10fba0: 0xda030020  lqc2        $vf3, 0x20($s0)
    ctx->pc = 0x10fba0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x10fba4: 0x48a70800  qmtc2.ni    $a3, $vf1
    ctx->pc = 0x10fba4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
    // 0x10fba8: 0x4be12118  vmulx.xyzw  $vf4, $vf4, $vf1x
    ctx->pc = 0x10fba8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x10fbac: 0x4be118da  vmulz.xyzw  $vf3, $vf3, $vf1z
    ctx->pc = 0x10fbacu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x10fbb0: 0x4be11099  vmuly.xyzw  $vf2, $vf2, $vf1y
    ctx->pc = 0x10fbb0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10fbb4: 0xfa040000  sqc2        $vf4, 0x0($s0)
    ctx->pc = 0x10fbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10fbb8: 0xfa020010  sqc2        $vf2, 0x10($s0)
    ctx->pc = 0x10fbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10fbbc: 0xfa030020  sqc2        $vf3, 0x20($s0)
    ctx->pc = 0x10fbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10fbc0: 0xfba10070  sqc2        $vf1, 0x70($sp)
    ctx->pc = 0x10fbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10fbc4: 0xfba100e0  sqc2        $vf1, 0xE0($sp)
    ctx->pc = 0x10fbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10fbc8: 0xfba40080  sqc2        $vf4, 0x80($sp)
    ctx->pc = 0x10fbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10fbcc: 0xfba20090  sqc2        $vf2, 0x90($sp)
    ctx->pc = 0x10fbccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10fbd0: 0xfba300a0  sqc2        $vf3, 0xA0($sp)
    ctx->pc = 0x10fbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10fbd4: 0x0  nop
    ctx->pc = 0x10fbd4u;
    // NOP
label_10fbd8:
    // 0x10fbd8: 0x8fa3010c  lw          $v1, 0x10C($sp)
    ctx->pc = 0x10fbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_10fbdc:
    // 0x10fbdc: 0x681024  and         $v0, $v1, $t0
    ctx->pc = 0x10fbdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
    // 0x10fbe0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10FBE0u;
    {
        const bool branch_taken_0x10fbe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FBE0u;
        // 0x10fbe4: 0x8fa400f8  lw          $a0, 0xF8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fbe0) {
            ctx->pc = 0x10FBF4u;
            goto label_10fbf4;
        }
    }
    ctx->pc = 0x10FBE8u;
    // 0x10fbe8: 0x2441021  addu        $v0, $s2, $a0
    ctx->pc = 0x10fbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x10fbec: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x10fbecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10fbf0: 0x7e020030  sq          $v0, 0x30($s0)
    ctx->pc = 0x10fbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
label_10fbf4:
    // 0x10fbf4: 0x81027  nor         $v0, $zero, $t0
    ctx->pc = 0x10fbf4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 8)));
    // 0x10fbf8: 0x81900  sll         $v1, $t0, 4
    ctx->pc = 0x10fbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x10fbfc: 0x2821024  and         $v0, $s4, $v0
    ctx->pc = 0x10fbfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
    // 0x10fc00: 0x3068fff0  andi        $t0, $v1, 0xFFF0
    ctx->pc = 0x10fc00u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65520);
    // 0x10fc04: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x10fc04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10fc08: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x10fc08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x10fc0c: 0x2a403  sra         $s4, $v0, 16
    ctx->pc = 0x10fc0cu;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10fc10: 0x26f70010  addiu       $s7, $s7, 0x10
    ctx->pc = 0x10fc10u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x10fc14: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x10fc14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x10fc18: 0x1680fecf  bnez        $s4, . + 4 + (-0x131 << 2)
    ctx->pc = 0x10FC18u;
    {
        const bool branch_taken_0x10fc18 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FC18u;
        // 0x10fc1c: 0x26310040  addiu       $s1, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fc18) {
            ctx->pc = 0x10F758u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10f758;
        }
    }
    ctx->pc = 0x10FC20u;
label_10fc20:
    // 0x10fc20: 0x8fa60110  lw          $a2, 0x110($sp)
    ctx->pc = 0x10fc20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x10fc24: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x10fc24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x10fc28: 0x8fa70104  lw          $a3, 0x104($sp)
    ctx->pc = 0x10fc28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x10fc2c: 0x27de0002  addiu       $fp, $fp, 0x2
    ctx->pc = 0x10fc2cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 2));
    // 0x10fc30: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x10fc30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x10fc34: 0x2a7102b  sltu        $v0, $s5, $a3
    ctx->pc = 0x10fc34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x10fc38: 0x1440feb7  bnez        $v0, . + 4 + (-0x149 << 2)
    ctx->pc = 0x10FC38u;
    {
        const bool branch_taken_0x10fc38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FC38u;
        // 0x10fc3c: 0xafa60110  sw          $a2, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fc38) {
            ctx->pc = 0x10F718u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_10f718;
        }
    }
    ctx->pc = 0x10FC40u;
label_10fc40:
    // 0x10fc40: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x10fc40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x10fc44: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x10fc44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x10fc48: 0xdc62bdf8  ld          $v0, -0x4208($v1)
    ctx->pc = 0x10fc48u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x29BDF8u));
    // 0x10fc4c: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x10fc4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x10fc50: 0x64420001  daddiu      $v0, $v0, 0x1
    ctx->pc = 0x10fc50u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
    // 0x10fc54: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x10fc54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x10fc58: 0xfc62bdf8  sd          $v0, -0x4208($v1)
    ctx->pc = 0x10fc58u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294950392), GPR_U64(ctx, 2));
    // 0x10fc5c: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x10fc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x10fc60: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x10fc60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x10fc64: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x10fc64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x10fc68: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x10fc68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x10fc6c: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x10fc6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x10fc70: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x10fc70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x10fc74: 0x7bbe0140  lq          $fp, 0x140($sp)
    ctx->pc = 0x10fc74u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x10fc78: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x10fc78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x10fc7c: 0xfc400040  sd          $zero, 0x40($v0)
    ctx->pc = 0x10fc7cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 0));
    // 0x10fc80: 0x3e00008  jr          $ra
    ctx->pc = 0x10FC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FC80u;
        // 0x10fc84: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FC80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FC88u;
}
