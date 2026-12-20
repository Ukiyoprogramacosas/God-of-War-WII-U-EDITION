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

// Function: func_002682B8
// Address: 0x2682b8 - 0x2683f8
void func_002682B8_0x2682b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002682B8_0x2682b8");
#endif

    switch (ctx->pc) {
        case 0x2682fcu: goto label_2682fc;
        case 0x268304u: goto label_268304;
        case 0x268328u: goto label_268328;
        case 0x268364u: goto label_268364;
        case 0x2683a0u: goto label_2683a0;
        case 0x2683b8u: goto label_2683b8;
        case 0x2683ccu: goto label_2683cc;
        default: break;
    }

    ctx->pc = 0x2682b8u;

    // 0x2682b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2682b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2682bc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2682bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2682c0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2682c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2682c4: 0x24423360  addiu       $v0, $v0, 0x3360
    ctx->pc = 0x2682c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13152));
    // 0x2682c8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2682c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2682cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2682ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2682d0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2682d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2682d4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2682d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2682d8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x2682d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x2682dc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2682dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2682e0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2682e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2682e4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x2682e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2682e8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2682e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2682ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2682ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2682f0: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x2682f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x2682f4: 0xc08ec2e  jal         func_23B0B8
    ctx->pc = 0x2682F4u;
    SET_GPR_U32(ctx, 31, 0x2682FCu);
    ctx->pc = 0x2682F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2682F4u;
    // 0x2682f8: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B0B8u, 0x2682F4u, 0x2682FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2682FCu;
label_2682fc:
    // 0x2682fc: 0xc04060a  jal         func_101828
    ctx->pc = 0x2682FCu;
    SET_GPR_U32(ctx, 31, 0x268304u);
    ctx->pc = 0x268300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2682FCu;
    // 0x268300: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x2682FCu, 0x268304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268304u;
label_268304:
    // 0x268304: 0x8e130068  lw          $s3, 0x68($s0)
    ctx->pc = 0x268304u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x268308: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x268308u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26830c: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x26830cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x268310: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x268310u;
    {
        const bool branch_taken_0x268310 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x268314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268310u;
        // 0x268314: 0x8e05005c  lw          $a1, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268310) {
            ctx->pc = 0x268370u;
            goto label_268370;
        }
    }
    ctx->pc = 0x268318u;
    // 0x268318: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x268318u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26831c: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x26831cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268320: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x268320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x268324: 0x0  nop
    ctx->pc = 0x268324u;
    // NOP
label_268328:
    // 0x268328: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x268328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26832c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x26832cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x268330: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x268330u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x268334: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x268334u;
    {
        const bool branch_taken_0x268334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x268334) {
            ctx->pc = 0x268338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268334u;
            // 0x268338: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26833Cu;
            goto label_26833c;
        }
    }
    ctx->pc = 0x26833Cu;
label_26833c:
    // 0x26833c: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x26833cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x268340: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x268340u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x268344: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x268344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x268348: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x268348u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x26834c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x26834cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x268350: 0x1812  mflo        $v1
    ctx->pc = 0x268350u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x268354: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x268354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x268358: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x268358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26835c: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x26835Cu;
    SET_GPR_U32(ctx, 31, 0x268364u);
    ctx->pc = 0x268360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26835Cu;
    // 0x268360: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x26835Cu, 0x268364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268364u;
label_268364:
    // 0x268364: 0x2b3102b  sltu        $v0, $s5, $s3
    ctx->pc = 0x268364u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x268368: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x268368u;
    {
        const bool branch_taken_0x268368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x268368) {
            ctx->pc = 0x26836Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268368u;
            // 0x26836c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x268328u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_268328;
        }
    }
    ctx->pc = 0x268370u;
label_268370:
    // 0x268370: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x268370u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x268374: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x268374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x268378: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x268378u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x26837c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x26837Cu;
    {
        const bool branch_taken_0x26837c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26837c) {
            ctx->pc = 0x268380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26837Cu;
            // 0x268380: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x268384u;
            goto label_268384;
        }
    }
    ctx->pc = 0x268384u;
label_268384:
    // 0x268384: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x268384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x268388: 0x8e05005c  lw          $a1, 0x5C($s0)
    ctx->pc = 0x268388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x26838c: 0x1812  mflo        $v1
    ctx->pc = 0x26838cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x268390: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x268390u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x268394: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x268394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x268398: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x268398u;
    SET_GPR_U32(ctx, 31, 0x2683A0u);
    ctx->pc = 0x26839Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268398u;
    // 0x26839c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x268398u, 0x2683A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2683A0u;
label_2683a0:
    // 0x2683a0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2683a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2683a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2683a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2683a8: 0x244233a8  addiu       $v0, $v0, 0x33A8
    ctx->pc = 0x2683a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13224));
    // 0x2683ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2683acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2683b0: 0xc08eba0  jal         func_23AE80
    ctx->pc = 0x2683B0u;
    SET_GPR_U32(ctx, 31, 0x2683B8u);
    ctx->pc = 0x2683B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2683B0u;
    // 0x2683b4: 0xae020058  sw          $v0, 0x58($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AE80u, 0x2683B0u, 0x2683B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2683B8u;
label_2683b8:
    // 0x2683b8: 0x32c20001  andi        $v0, $s6, 0x1
    ctx->pc = 0x2683b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)1);
    // 0x2683bc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2683BCu;
    {
        const bool branch_taken_0x2683bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2683bc) {
            ctx->pc = 0x2683C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2683BCu;
            // 0x2683c0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2683D0u;
            goto label_2683d0;
        }
    }
    ctx->pc = 0x2683C4u;
    // 0x2683c4: 0xc08ebf6  jal         func_23AFD8
    ctx->pc = 0x2683C4u;
    SET_GPR_U32(ctx, 31, 0x2683CCu);
    ctx->pc = 0x2683C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2683C4u;
    // 0x2683c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD8u, 0x2683C4u, 0x2683CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2683CCu;
label_2683cc:
    // 0x2683cc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2683ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2683d0:
    // 0x2683d0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2683d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2683d4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2683d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2683d8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2683d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2683dc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2683dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2683e0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2683e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2683e4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x2683e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2683e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2683e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2683ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2683ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2683F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2683ECu;
        // 0x2683f0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2683ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2683F4u;
    // 0x2683f4: 0x0  nop
    ctx->pc = 0x2683f4u;
    // NOP
    ctx->pc = 0x2683f8u;
}
