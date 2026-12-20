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

// Function: func_00162840
// Address: 0x162840 - 0x162e80
void func_00162840_0x162840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00162840_0x162840");
#endif

    switch (ctx->pc) {
        case 0x1628b0u: goto label_1628b0;
        case 0x162980u: goto label_162980;
        case 0x1629e4u: goto label_1629e4;
        case 0x162a58u: goto label_162a58;
        case 0x162b74u: goto label_162b74;
        case 0x162b8cu: goto label_162b8c;
        case 0x162ca4u: goto label_162ca4;
        case 0x162cb8u: goto label_162cb8;
        case 0x162d34u: goto label_162d34;
        case 0x162d48u: goto label_162d48;
        case 0x162d98u: goto label_162d98;
        default: break;
    }

    ctx->pc = 0x162840u;

    // 0x162840: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x162840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x162844: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x162844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x162848: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x162848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x16284c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x16284cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162850: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x162850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x162854: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x162854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x162858: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x162858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x16285c: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x16285cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x162860: 0xe7b50118  swc1        $f21, 0x118($sp)
    ctx->pc = 0x162860u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x162864: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x162864u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x162868: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x162868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x16286c: 0x8e720144  lw          $s2, 0x144($s3)
    ctx->pc = 0x16286cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 324)));
    // 0x162870: 0x56400025  bnel        $s2, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x162870u;
    {
        const bool branch_taken_0x162870 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x162870) {
            ctx->pc = 0x162874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x162870u;
            // 0x162874: 0x8e4200e4  lw          $v0, 0xE4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x162908u;
            goto label_162908;
        }
    }
    ctx->pc = 0x162878u;
    // 0x162878: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x162878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x16287c: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x16287cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x162880: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x162880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x162884: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x162884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x162888: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x162888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16288c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16288cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x162890: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x162890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x162894: 0x8c42ec94  lw          $v0, -0x136C($v0)
    ctx->pc = 0x162894u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32EC94u));
    // 0x162898: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x162898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16289c: 0x90660010  lbu         $a2, 0x10($v1)
    ctx->pc = 0x16289cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1628a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1628a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1628a4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1628a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1628a8: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1628A8u;
    {
        const bool branch_taken_0x1628a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1628ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1628A8u;
        // 0x1628ac: 0x8c4300c0  lw          $v1, 0xC0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1628a8) {
            ctx->pc = 0x1628CCu;
            goto label_1628cc;
        }
    }
    ctx->pc = 0x1628B0u;
label_1628b0:
    // 0x1628b0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1628b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1628b4: 0x0  nop
    ctx->pc = 0x1628b4u;
    // NOP
    // 0x1628b8: 0x0  nop
    ctx->pc = 0x1628b8u;
    // NOP
    // 0x1628bc: 0x0  nop
    ctx->pc = 0x1628bcu;
    // NOP
    // 0x1628c0: 0x0  nop
    ctx->pc = 0x1628c0u;
    // NOP
    // 0x1628c4: 0x14a6fffa  bne         $a1, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1628C4u;
    {
        const bool branch_taken_0x1628c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x1628C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1628C4u;
        // 0x1628c8: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1628c4) {
            ctx->pc = 0x1628B0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1628b0;
        }
    }
    ctx->pc = 0x1628CCu;
label_1628cc:
    // 0x1628cc: 0x2462ffec  addiu       $v0, $v1, -0x14
    ctx->pc = 0x1628ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
    // 0x1628d0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1628d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1628d4: 0x43900b  movn        $s2, $v0, $v1
    ctx->pc = 0x1628d4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x1628d8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1628d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1628dc: 0xde4200c0  ld          $v0, 0xC0($s2)
    ctx->pc = 0x1628dcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 192)));
    // 0x1628e0: 0x264300c0  addiu       $v1, $s2, 0xC0
    ctx->pc = 0x1628e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 192));
    // 0x1628e4: 0x2405ffef  addiu       $a1, $zero, -0x11
    ctx->pc = 0x1628e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x1628e8: 0xae720144  sw          $s2, 0x144($s3)
    ctx->pc = 0x1628e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 324), GPR_U32(ctx, 18));
    // 0x1628ec: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1628ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1628f0: 0xfe4200c0  sd          $v0, 0xC0($s2)
    ctx->pc = 0x1628f0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 192), GPR_U64(ctx, 2));
    // 0x1628f4: 0xdc620008  ld          $v0, 0x8($v1)
    ctx->pc = 0x1628f4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1628f8: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x1628f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x1628fc: 0xfc620008  sd          $v0, 0x8($v1)
    ctx->pc = 0x1628fcu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 2));
    // 0x162900: 0x8e4200e4  lw          $v0, 0xE4($s2)
    ctx->pc = 0x162900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
    // 0x162904: 0x0  nop
    ctx->pc = 0x162904u;
    // NOP
label_162908:
    // 0x162908: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x162908u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16290c: 0x8ce20020  lw          $v0, 0x20($a3)
    ctx->pc = 0x16290cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x162910: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x162910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x162914: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x162914u;
    {
        const bool branch_taken_0x162914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x162918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162914u;
        // 0x162918: 0x26500124  addiu       $s0, $s2, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162914) {
            ctx->pc = 0x16292Cu;
            goto label_16292c;
        }
    }
    ctx->pc = 0x16291Cu;
    // 0x16291c: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x16291cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x162920: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x162920u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x162924: 0x24420050  addiu       $v0, $v0, 0x50
    ctx->pc = 0x162924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x162928: 0xe28021  addu        $s0, $a3, $v0
    ctx->pc = 0x162928u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_16292c:
    // 0x16292c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x16292cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x162930: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x162930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x162934: 0x70441b89  pcpyld      $v1, $v0, $a0
    ctx->pc = 0x162934u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 4)));
    // 0x162938: 0x8e090010  lw          $t1, 0x10($s0)
    ctx->pc = 0x162938u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x16293c: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x16293cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x162940: 0x3c083f80  lui         $t0, 0x3F80
    ctx->pc = 0x162940u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16256 << 16));
    // 0x162944: 0x8c910104  lw          $s1, 0x104($a0)
    ctx->pc = 0x162944u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 260)));
    // 0x162948: 0x71091389  pcpyld      $v0, $t0, $t1
    ctx->pc = 0x162948u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 9)));
    // 0x16294c: 0x704324c8  ppacw       $a0, $v0, $v1
    ctx->pc = 0x16294cu;
    SET_GPR_VEC(ctx, 4, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x162950: 0x8cf40034  lw          $s4, 0x34($a3)
    ctx->pc = 0x162950u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 52)));
    // 0x162954: 0x48a41000  qmtc2.ni    $a0, $vf2
    ctx->pc = 0x162954u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x162958: 0xfba20000  sqc2        $vf2, 0x0($sp)
    ctx->pc = 0x162958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x16295c: 0xfba20010  sqc2        $vf2, 0x10($sp)
    ctx->pc = 0x16295cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x162960: 0x3c15002a  lui         $s5, 0x2A
    ctx->pc = 0x162960u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)42 << 16));
    // 0x162964: 0xdea5bdf8  ld          $a1, -0x4208($s5)
    ctx->pc = 0x162964u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x29BDF8u));
    // 0x162968: 0xde220040  ld          $v0, 0x40($s1)
    ctx->pc = 0x162968u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x16296c: 0x50450006  beql        $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x16296Cu;
    {
        const bool branch_taken_0x16296c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x16296c) {
            ctx->pc = 0x162970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16296Cu;
            // 0x162970: 0x8e23008c  lw          $v1, 0x8C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x162988u;
            goto label_162988;
        }
    }
    ctx->pc = 0x162974u;
    // 0x162974: 0xfba20080  sqc2        $vf2, 0x80($sp)
    ctx->pc = 0x162974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x162978: 0xc04da64  jal         func_136990
    ctx->pc = 0x162978u;
    SET_GPR_U32(ctx, 31, 0x162980u);
    ctx->pc = 0x16297Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162978u;
    // 0x16297c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x162978u, 0x162980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162980u;
label_162980:
    // 0x162980: 0xdba20080  lqc2        $vf2, 0x80($sp)
    ctx->pc = 0x162980u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x162984: 0x8e23008c  lw          $v1, 0x8C($s1)
    ctx->pc = 0x162984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_162988:
    // 0x162988: 0x141180  sll         $v0, $s4, 6
    ctx->pc = 0x162988u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 6));
    // 0x16298c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16298cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x162990: 0xd8610000  lqc2        $vf1, 0x0($v1)
    ctx->pc = 0x162990u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x162994: 0x4be209bc  vmulax.xyzw $ACC, $vf1, $vf2x
    ctx->pc = 0x162994u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x162998: 0xd8610010  lqc2        $vf1, 0x10($v1)
    ctx->pc = 0x162998u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x16299c: 0x4be208bd  vmadday.xyzw $ACC, $vf1, $vf2y
    ctx->pc = 0x16299cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1629a0: 0xd8610020  lqc2        $vf1, 0x20($v1)
    ctx->pc = 0x1629a0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1629a4: 0x4be208be  vmaddaz.xyzw $ACC, $vf1, $vf2z
    ctx->pc = 0x1629a4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1629a8: 0xd8610030  lqc2        $vf1, 0x30($v1)
    ctx->pc = 0x1629a8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1629ac: 0x4be2084b  vmaddw.xyzw $vf1, $vf1, $vf2w
    ctx->pc = 0x1629acu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1629b0: 0xfba10020  sqc2        $vf1, 0x20($sp)
    ctx->pc = 0x1629b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1629b4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1629b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1629b8: 0x86420060  lh          $v0, 0x60($s2)
    ctx->pc = 0x1629b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x1629bc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1629BCu;
    {
        const bool branch_taken_0x1629bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1629C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1629BCu;
        // 0x1629c0: 0xdea5bdf8  ld          $a1, -0x4208($s5) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 21), 4294950392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1629bc) {
            ctx->pc = 0x1629D0u;
            goto label_1629d0;
        }
    }
    ctx->pc = 0x1629C4u;
    // 0x1629c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1629C4u;
    {
        const bool branch_taken_0x1629c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1629C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1629C4u;
        // 0x1629c8: 0x26420020  addiu       $v0, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1629c4) {
            ctx->pc = 0x1629E8u;
            goto label_1629e8;
        }
    }
    ctx->pc = 0x1629CCu;
    // 0x1629cc: 0x0  nop
    ctx->pc = 0x1629ccu;
    // NOP
label_1629d0:
    // 0x1629d0: 0xde420068  ld          $v0, 0x68($s2)
    ctx->pc = 0x1629d0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x1629d4: 0x10450004  beq         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1629D4u;
    {
        const bool branch_taken_0x1629d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1629D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1629D4u;
        // 0x1629d8: 0x26420070  addiu       $v0, $s2, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1629d4) {
            ctx->pc = 0x1629E8u;
            goto label_1629e8;
        }
    }
    ctx->pc = 0x1629DCu;
    // 0x1629dc: 0xc04c0f4  jal         func_1303D0
    ctx->pc = 0x1629DCu;
    SET_GPR_U32(ctx, 31, 0x1629E4u);
    ctx->pc = 0x1629E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1629DCu;
    // 0x1629e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x1629DCu, 0x1629E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1629E4u;
label_1629e4:
    // 0x1629e4: 0x26420070  addiu       $v0, $s2, 0x70
    ctx->pc = 0x1629e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
label_1629e8:
    // 0x1629e8: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x1629e8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1629ec: 0x4be1086a  vmul.xyzw   $vf1, $vf1, $vf1
    ctx->pc = 0x1629ecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1629f0: 0x4b010881  vaddy.x     $vf2, $vf1, $vf1y
    ctx->pc = 0x1629f0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1629f4: 0x4b011082  vaddz.x     $vf2, $vf2, $vf1z
    ctx->pc = 0x1629f4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1629f8: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x1629f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1629fc: 0x48251000  qmfc2.ni    $a1, $vf2
    ctx->pc = 0x1629fcu;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x162a00: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x162a00u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162a04: 0x46000004  c1          0x4
    ctx->pc = 0x162a04u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
    // 0x162a08: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x162a08u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x162a0c: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x162a0cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x162a10: 0xfba10060  sqc2        $vf1, 0x60($sp)
    ctx->pc = 0x162a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x162a14: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x162a14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x162a18: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x162a18u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x162a1c: 0xdba10020  lqc2        $vf1, 0x20($sp)
    ctx->pc = 0x162a1cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x162a20: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x162a20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x162a24: 0xc4614a50  lwc1        $f1, 0x4A50($v1)
    ctx->pc = 0x162a24u;
    { uint32_t bits = FAST_READ32(0x334A50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x162a28: 0xdba30060  lqc2        $vf3, 0x60($sp)
    ctx->pc = 0x162a28u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x162a2c: 0x4a221840  vaddx.w     $vf1, $vf3, $vf2x
    ctx->pc = 0x162a2cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x162a30: 0xfba10020  sqc2        $vf1, 0x20($sp)
    ctx->pc = 0x162a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x162a34: 0x7a420100  lq          $v0, 0x100($s2)
    ctx->pc = 0x162a34u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 256)));
    // 0x162a38: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x162a38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x162a3c: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x162a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    // 0x162a40: 0xc6600140  lwc1        $f0, 0x140($s3)
    ctx->pc = 0x162a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x162a44: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x162a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x162a48: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x162A48u;
    {
        const bool branch_taken_0x162a48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x162A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162A48u;
        // 0x162a4c: 0x460008a9  min.s       $f2, $f1, $f0 (Delay Slot)
        ctx->f[2] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x162a48) {
            ctx->pc = 0x162AACu;
            goto label_162aac;
        }
    }
    ctx->pc = 0x162A50u;
    // 0x162a50: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x162a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x162a54: 0x0  nop
    ctx->pc = 0x162a54u;
    // NOP
label_162a58:
    // 0x162a58: 0x8c42ec94  lw          $v0, -0x136C($v0)
    ctx->pc = 0x162a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962324)));
    // 0x162a5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x162a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x162a60: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x162a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x162a64: 0x8c4300c0  lw          $v1, 0xC0($v0)
    ctx->pc = 0x162a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x162a68: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x162A68u;
    {
        const bool branch_taken_0x162a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x162A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162A68u;
        // 0x162a6c: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162a68) {
            ctx->pc = 0x162A7Cu;
            goto label_162a7c;
        }
    }
    ctx->pc = 0x162A70u;
    // 0x162a70: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x162a70u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x162a74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x162A74u;
    {
        const bool branch_taken_0x162a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162A74u;
        // 0x162a78: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162a74) {
            ctx->pc = 0x162A80u;
            goto label_162a80;
        }
    }
    ctx->pc = 0x162A7Cu;
label_162a7c:
    // 0x162a7c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x162a7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_162a80:
    // 0x162a80: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x162A80u;
    {
        const bool branch_taken_0x162a80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x162a80) {
            ctx->pc = 0x162A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x162A80u;
            // 0x162a84: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x162AA4u;
            goto label_162aa4;
        }
    }
    ctx->pc = 0x162A88u;
    // 0x162a88: 0xdc6200c0  ld          $v0, 0xC0($v1)
    ctx->pc = 0x162a88u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 192)));
    // 0x162a8c: 0x30420810  andi        $v0, $v0, 0x810
    ctx->pc = 0x162a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2064);
    // 0x162a90: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x162A90u;
    {
        const bool branch_taken_0x162a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x162a90) {
            ctx->pc = 0x162A94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x162A90u;
            // 0x162a94: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x162AA4u;
            goto label_162aa4;
        }
    }
    ctx->pc = 0x162A98u;
    // 0x162a98: 0x78620100  lq          $v0, 0x100($v1)
    ctx->pc = 0x162a98u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 256)));
    // 0x162a9c: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x162a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    // 0x162aa0: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x162aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_162aa4:
    // 0x162aa4: 0x1480ffec  bnez        $a0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x162AA4u;
    {
        const bool branch_taken_0x162aa4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x162AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162AA4u;
        // 0x162aa8: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162aa4) {
            ctx->pc = 0x162A58u;
            if (runtime->eeCheckpointDue(21u)) {
                return;
            }
            goto label_162a58;
        }
    }
    ctx->pc = 0x162AACu;
label_162aac:
    // 0x162aac: 0xdba20030  lqc2        $vf2, 0x30($sp)
    ctx->pc = 0x162aacu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x162ab0: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x162ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x162ab4: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x162ab4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x162ab8: 0x7ba40060  lq          $a0, 0x60($sp)
    ctx->pc = 0x162ab8u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x162abc: 0xdba30020  lqc2        $vf3, 0x20($sp)
    ctx->pc = 0x162abcu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x162ac0: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x162ac0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x162ac4: 0x704418a8  pceqw       $v1, $v0, $a0
    ctx->pc = 0x162ac4u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 4)));
    // 0x162ac8: 0x70031dc8  ppach       $v1, $zero, $v1
    ctx->pc = 0x162ac8u;
    SET_GPR_VEC(ctx, 3, PS2_PPACH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x162acc: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x162accu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x162ad0: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x162ad0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x162ad4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x162ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x162ad8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x162ad8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x162adc: 0x4a211858  vmulx.w     $vf1, $vf3, $vf1x
    ctx->pc = 0x162adcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x162ae0: 0x4b010043  vaddw.x     $vf1, $vf0, $vf1w
    ctx->pc = 0x162ae0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x162ae4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x162ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x162ae8: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x162ae8u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x162aec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x162aecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x162af0: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x162af0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x162af4: 0x48a50800  qmtc2.ni    $a1, $vf1
    ctx->pc = 0x162af4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x162af8: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x162af8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x162afc: 0x4be21868  vadd.xyzw   $vf1, $vf3, $vf2
    ctx->pc = 0x162afcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x162b00: 0xfba10070  sqc2        $vf1, 0x70($sp)
    ctx->pc = 0x162b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x162b04: 0x267100f0  addiu       $s1, $s3, 0xF0
    ctx->pc = 0x162b04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 240));
    // 0x162b08: 0xae200038  sw          $zero, 0x38($s1)
    ctx->pc = 0x162b08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
    // 0x162b0c: 0x4be11b3c  vmove.xyzw  $vf1, $vf3
    ctx->pc = 0x162b0cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x162b10: 0xfa6300f0  sqc2        $vf3, 0xF0($s3)
    ctx->pc = 0x162b10u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 240), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x162b14: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x162b14u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x162b18: 0xfa6100f0  sqc2        $vf1, 0xF0($s3)
    ctx->pc = 0x162b18u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 240), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x162b1c: 0x7ba20070  lq          $v0, 0x70($sp)
    ctx->pc = 0x162b1cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x162b20: 0x7e220010  sq          $v0, 0x10($s1)
    ctx->pc = 0x162b20u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 2));
    // 0x162b24: 0x1060007a  beqz        $v1, . + 4 + (0x7A << 2)
    ctx->pc = 0x162B24u;
    {
        const bool branch_taken_0x162b24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x162B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162B24u;
        // 0x162b28: 0xae230040  sw          $v1, 0x40($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162b24) {
            ctx->pc = 0x162D10u;
            goto label_162d10;
        }
    }
    ctx->pc = 0x162B2Cu;
    // 0x162b2c: 0x8e63014c  lw          $v1, 0x14C($s3)
    ctx->pc = 0x162b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 332)));
    // 0x162b30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x162b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x162b34: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x162B34u;
    {
        const bool branch_taken_0x162b34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x162B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162B34u;
        // 0x162b38: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x162b34) {
            ctx->pc = 0x162B68u;
            goto label_162b68;
        }
    }
    ctx->pc = 0x162B3Cu;
    // 0x162b3c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x162B3Cu;
    {
        const bool branch_taken_0x162b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x162B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162B3Cu;
        // 0x162b40: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162b3c) {
            ctx->pc = 0x162B58u;
            goto label_162b58;
        }
    }
    ctx->pc = 0x162B44u;
    // 0x162b44: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x162B44u;
    {
        const bool branch_taken_0x162b44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x162b44) {
            ctx->pc = 0x162BD4u;
            goto label_162bd4;
        }
    }
    ctx->pc = 0x162B4Cu;
    // 0x162b4c: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x162B4Cu;
    {
        const bool branch_taken_0x162b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162B4Cu;
        // 0x162b50: 0x8e62014c  lw          $v0, 0x14C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 332)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162b4c) {
            ctx->pc = 0x162D14u;
            goto label_162d14;
        }
    }
    ctx->pc = 0x162B54u;
    // 0x162b54: 0x0  nop
    ctx->pc = 0x162b54u;
    // NOP
label_162b58:
    // 0x162b58: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x162B58u;
    {
        const bool branch_taken_0x162b58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x162b58) {
            ctx->pc = 0x162BD4u;
            goto label_162bd4;
        }
    }
    ctx->pc = 0x162B60u;
    // 0x162b60: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x162B60u;
    {
        const bool branch_taken_0x162b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162B60u;
        // 0x162b64: 0x8e62014c  lw          $v0, 0x14C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 332)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162b60) {
            ctx->pc = 0x162D14u;
            goto label_162d14;
        }
    }
    ctx->pc = 0x162B68u;
label_162b68:
    // 0x162b68: 0xfba30090  sqc2        $vf3, 0x90($sp)
    ctx->pc = 0x162b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x162b6c: 0xc05891c  jal         func_162470
    ctx->pc = 0x162B6Cu;
    SET_GPR_U32(ctx, 31, 0x162B74u);
    ctx->pc = 0x162B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162B6Cu;
    // 0x162b70: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162470u, 0x162B6Cu, 0x162B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162B74u;
label_162b74:
    // 0x162b74: 0xdba30090  lqc2        $vf3, 0x90($sp)
    ctx->pc = 0x162b74u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x162b78: 0x70023ca9  por         $a3, $zero, $v0
    ctx->pc = 0x162b78u;
    SET_GPR_VEC(ctx, 7, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x162b7c: 0x7ba50070  lq          $a1, 0x70($sp)
    ctx->pc = 0x162b7cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x162b80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x162b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162b84: 0xc058970  jal         func_1625C0
    ctx->pc = 0x162B84u;
    SET_GPR_U32(ctx, 31, 0x162B8Cu);
    ctx->pc = 0x162B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162B84u;
    // 0x162b88: 0x48261800  qmfc2.ni    $a2, $vf3 (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[3]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1625C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1625C0u, 0x162B84u, 0x162B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162B8Cu;
label_162b8c:
    // 0x162b8c: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x162b8cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x162b90: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x162b90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162b94: 0x4b020043  vaddw.x     $vf1, $vf0, $vf2w
    ctx->pc = 0x162b94u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x162b98: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x162b98u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x162b9c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x162b9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x162ba0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x162ba0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x162ba4: 0x0  nop
    ctx->pc = 0x162ba4u;
    // NOP
    // 0x162ba8: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x162BA8u;
    {
        const bool branch_taken_0x162ba8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x162ba8) {
            ctx->pc = 0x162BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x162BA8u;
            // 0x162bac: 0xfa6200f0  sqc2        $vf2, 0xF0($s3) (Delay Slot)
            WRITE128(ADD32(GPR_U32(ctx, 19), 240), _mm_castps_si128(ctx->vu0_vf[2]));
            ctx->in_delay_slot = false;
            ctx->pc = 0x162BC8u;
            goto label_162bc8;
        }
    }
    ctx->pc = 0x162BB0u;
    // 0x162bb0: 0x8e630148  lw          $v1, 0x148($s3)
    ctx->pc = 0x162bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 328)));
    // 0x162bb4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x162bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x162bb8: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x162bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x162bbc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x162bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x162bc0: 0xae630148  sw          $v1, 0x148($s3)
    ctx->pc = 0x162bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 328), GPR_U32(ctx, 3));
    // 0x162bc4: 0xfa6200f0  sqc2        $vf2, 0xF0($s3)
    ctx->pc = 0x162bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 240), _mm_castps_si128(ctx->vu0_vf[2]));
label_162bc8:
    // 0x162bc8: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x162bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x162bcc: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x162BCCu;
    {
        const bool branch_taken_0x162bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162BCCu;
        // 0x162bd0: 0xf84200e0  sqc2        $vf2, 0xE0($v0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 2), 224), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162bcc) {
            ctx->pc = 0x162D10u;
            goto label_162d10;
        }
    }
    ctx->pc = 0x162BD4u;
label_162bd4:
    // 0x162bd4: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x162bd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x162bd8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x162bd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162bdc: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x162bdcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x162be0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x162be0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x162be4: 0xdba40020  lqc2        $vf4, 0x20($sp)
    ctx->pc = 0x162be4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x162be8: 0x48a31800  qmtc2.ni    $v1, $vf3
    ctx->pc = 0x162be8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x162bec: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x162becu;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x162bf0: 0xe620003c  swc1        $f0, 0x3C($s1)
    ctx->pc = 0x162bf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
    // 0x162bf4: 0x4a232040  vaddx.w     $vf1, $vf4, $vf3x
    ctx->pc = 0x162bf4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x162bf8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x162bf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x162bfc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x162bfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x162c00: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x162c00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x162c04: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x162c04u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x162c08: 0x48a51000  qmtc2.ni    $a1, $vf2
    ctx->pc = 0x162c08u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x162c0c: 0x4a220858  vmulx.w     $vf1, $vf1, $vf2x
    ctx->pc = 0x162c0cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x162c10: 0x4b010043  vaddw.x     $vf1, $vf0, $vf1w
    ctx->pc = 0x162c10u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x162c14: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x162c14u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x162c18: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x162c18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x162c1c: 0x4b0418c7  vsubw.x     $vf3, $vf3, $vf4w
    ctx->pc = 0x162c1cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x162c20: 0x48281800  qmfc2.ni    $t0, $vf3
    ctx->pc = 0x162c20u;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x162c24: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x162c24u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x162c28: 0x46020800  add.s       $f0, $f1, $f2
    ctx->pc = 0x162c28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x162c2c: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x162c2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x162c30: 0x48a91000  qmtc2.ni    $t1, $vf2
    ctx->pc = 0x162c30u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
    // 0x162c34: 0xd8810000  lqc2        $vf1, 0x0($a0)
    ctx->pc = 0x162c34u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x162c38: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x162c38u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x162c3c: 0xfba10040  sqc2        $vf1, 0x40($sp)
    ctx->pc = 0x162c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x162c40: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x162c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x162c44: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x162c44u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x162c48: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x162c48u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x162c4c: 0xdba20070  lqc2        $vf2, 0x70($sp)
    ctx->pc = 0x162c4cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x162c50: 0x4be1106c  vsub.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x162c50u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x162c54: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x162c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x162c58: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x162c58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x162c5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x162c5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162c60: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x162c60u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x162c64: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x162c64u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x162c68: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x162c68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x162c6c: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x162c6cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x162c70: 0xdba30060  lqc2        $vf3, 0x60($sp)
    ctx->pc = 0x162c70u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x162c74: 0x4a221840  vaddx.w     $vf1, $vf3, $vf2x
    ctx->pc = 0x162c74u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x162c78: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x162c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x162c7c: 0xfa210000  sqc2        $vf1, 0x0($s1)
    ctx->pc = 0x162c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x162c80: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x162c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x162c84: 0xf84100e0  sqc2        $vf1, 0xE0($v0)
    ctx->pc = 0x162c84u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 224), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x162c88: 0x8e62014c  lw          $v0, 0x14C($s3)
    ctx->pc = 0x162c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 332)));
    // 0x162c8c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x162c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x162c90: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x162C90u;
    {
        const bool branch_taken_0x162c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x162c90) {
            ctx->pc = 0x162C94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x162C90u;
            // 0x162c94: 0x8e62014c  lw          $v0, 0x14C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 332)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x162D14u;
            goto label_162d14;
        }
    }
    ctx->pc = 0x162C98u;
    // 0x162c98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x162c98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x162c9c: 0xc05891c  jal         func_162470
    ctx->pc = 0x162C9Cu;
    SET_GPR_U32(ctx, 31, 0x162CA4u);
    ctx->pc = 0x162CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162C9Cu;
    // 0x162ca0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162470u, 0x162C9Cu, 0x162CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162CA4u;
label_162ca4:
    // 0x162ca4: 0x7ba50070  lq          $a1, 0x70($sp)
    ctx->pc = 0x162ca4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x162ca8: 0x701034a9  por         $a2, $zero, $s0
    ctx->pc = 0x162ca8u;
    SET_GPR_VEC(ctx, 6, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
    // 0x162cac: 0x70023ca9  por         $a3, $zero, $v0
    ctx->pc = 0x162cacu;
    SET_GPR_VEC(ctx, 7, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x162cb0: 0xc058970  jal         func_1625C0
    ctx->pc = 0x162CB0u;
    SET_GPR_U32(ctx, 31, 0x162CB8u);
    ctx->pc = 0x162CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162CB0u;
    // 0x162cb4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1625C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1625C0u, 0x162CB0u, 0x162CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162CB8u;
label_162cb8:
    // 0x162cb8: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x162cb8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x162cbc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x162cbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x162cc0: 0x4b020043  vaddw.x     $vf1, $vf0, $vf2w
    ctx->pc = 0x162cc0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x162cc4: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x162cc4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x162cc8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x162cc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162ccc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x162cccu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x162cd0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x162CD0u;
    {
        const bool branch_taken_0x162cd0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x162cd0) {
            ctx->pc = 0x162CF0u;
            goto label_162cf0;
        }
    }
    ctx->pc = 0x162CD8u;
    // 0x162cd8: 0x8e630148  lw          $v1, 0x148($s3)
    ctx->pc = 0x162cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 328)));
    // 0x162cdc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x162cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x162ce0: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x162ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x162ce4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x162ce4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x162ce8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x162CE8u;
    {
        const bool branch_taken_0x162ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162CE8u;
        // 0x162cec: 0xae630148  sw          $v1, 0x148($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 328), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162ce8) {
            ctx->pc = 0x162D10u;
            goto label_162d10;
        }
    }
    ctx->pc = 0x162CF0u;
label_162cf0:
    // 0x162cf0: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x162cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x162cf4: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x162cf4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x162cf8: 0xdba10050  lqc2        $vf1, 0x50($sp)
    ctx->pc = 0x162cf8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x162cfc: 0xdba30060  lqc2        $vf3, 0x60($sp)
    ctx->pc = 0x162cfcu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x162d00: 0x4a221840  vaddx.w     $vf1, $vf3, $vf2x
    ctx->pc = 0x162d00u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x162d04: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x162d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x162d08: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x162d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x162d0c: 0xf84100e0  sqc2        $vf1, 0xE0($v0)
    ctx->pc = 0x162d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 224), _mm_castps_si128(ctx->vu0_vf[1]));
label_162d10:
    // 0x162d10: 0x8e62014c  lw          $v0, 0x14C($s3)
    ctx->pc = 0x162d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 332)));
label_162d14:
    // 0x162d14: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x162d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x162d18: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x162D18u;
    {
        const bool branch_taken_0x162d18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x162D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162D18u;
        // 0x162d1c: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162d18) {
            ctx->pc = 0x162E58u;
            goto label_162e58;
        }
    }
    ctx->pc = 0x162D20u;
    // 0x162d20: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x162d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
    // 0x162d24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x162d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162d28: 0x2452bc78  addiu       $s2, $v0, -0x4388
    ctx->pc = 0x162d28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950008));
    // 0x162d2c: 0xc058912  jal         func_162448
    ctx->pc = 0x162D2Cu;
    SET_GPR_U32(ctx, 31, 0x162D34u);
    ctx->pc = 0x162D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162D2Cu;
    // 0x162d30: 0x8c51bc78  lw          $s1, -0x4388($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950008)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162448u, 0x162D2Cu, 0x162D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162D34u;
label_162d34:
    // 0x162d34: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x162d34u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x162d38: 0x1232002c  beq         $s1, $s2, . + 4 + (0x2C << 2)
    ctx->pc = 0x162D38u;
    {
        const bool branch_taken_0x162d38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x162D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162D38u;
        // 0x162d3c: 0x4614a540  add.s       $f21, $f20, $f20 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x162d38) {
            ctx->pc = 0x162DECu;
            goto label_162dec;
        }
    }
    ctx->pc = 0x162D40u;
    // 0x162d40: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x162d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x162d44: 0x0  nop
    ctx->pc = 0x162d44u;
    // NOP
label_162d48:
    // 0x162d48: 0x8c6203a4  lw          $v0, 0x3A4($v1)
    ctx->pc = 0x162d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 932)));
    // 0x162d4c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x162D4Cu;
    {
        const bool branch_taken_0x162d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x162D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162D4Cu;
        // 0x162d50: 0x24620360  addiu       $v0, $v1, 0x360 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162d4c) {
            ctx->pc = 0x162DE0u;
            goto label_162de0;
        }
    }
    ctx->pc = 0x162D54u;
    // 0x162d54: 0x8c640360  lw          $a0, 0x360($v1)
    ctx->pc = 0x162d54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 864)));
    // 0x162d58: 0x10820002  beq         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x162D58u;
    {
        const bool branch_taken_0x162d58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x162D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162D58u;
        // 0x162d5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162d58) {
            ctx->pc = 0x162D64u;
            goto label_162d64;
        }
    }
    ctx->pc = 0x162D60u;
    // 0x162d60: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x162d60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_162d64:
    // 0x162d64: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x162D64u;
    {
        const bool branch_taken_0x162d64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x162D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162D64u;
        // 0x162d68: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162d64) {
            ctx->pc = 0x162DE0u;
            goto label_162de0;
        }
    }
    ctx->pc = 0x162D6Cu;
    // 0x162d6c: 0x86030060  lh          $v1, 0x60($s0)
    ctx->pc = 0x162d6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x162d70: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x162D70u;
    {
        const bool branch_taken_0x162d70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x162D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162D70u;
        // 0x162d74: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162d70) {
            ctx->pc = 0x162D80u;
            goto label_162d80;
        }
    }
    ctx->pc = 0x162D78u;
    // 0x162d78: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x162D78u;
    {
        const bool branch_taken_0x162d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162D78u;
        // 0x162d7c: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162d78) {
            ctx->pc = 0x162D9Cu;
            goto label_162d9c;
        }
    }
    ctx->pc = 0x162D80u;
label_162d80:
    // 0x162d80: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x162d80u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x162d84: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x162d84u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
    // 0x162d88: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x162D88u;
    {
        const bool branch_taken_0x162d88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x162D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162D88u;
        // 0x162d8c: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162d88) {
            ctx->pc = 0x162D9Cu;
            goto label_162d9c;
        }
    }
    ctx->pc = 0x162D90u;
    // 0x162d90: 0xc04c0f4  jal         func_1303D0
    ctx->pc = 0x162D90u;
    SET_GPR_U32(ctx, 31, 0x162D98u);
    ctx->pc = 0x162D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162D90u;
    // 0x162d94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x162D90u, 0x162D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162D98u;
label_162d98:
    // 0x162d98: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x162d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_162d9c:
    // 0x162d9c: 0xd8820030  lqc2        $vf2, 0x30($a0)
    ctx->pc = 0x162d9cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x162da0: 0xdba10020  lqc2        $vf1, 0x20($sp)
    ctx->pc = 0x162da0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x162da4: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x162da4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x162da8: 0x4be1086a  vmul.xyzw   $vf1, $vf1, $vf1
    ctx->pc = 0x162da8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x162dac: 0x4b010881  vaddy.x     $vf2, $vf1, $vf1y
    ctx->pc = 0x162dacu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x162db0: 0x4b011082  vaddz.x     $vf2, $vf2, $vf1z
    ctx->pc = 0x162db0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x162db4: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x162db4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x162db8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x162db8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x162dbc: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x162dbcu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x162dc0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x162dc0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162dc4: 0x46000004  c1          0x4
    ctx->pc = 0x162dc4u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
    // 0x162dc8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x162dc8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x162dcc: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x162dccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x162dd0: 0x0  nop
    ctx->pc = 0x162dd0u;
    // NOP
    // 0x162dd4: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x162DD4u;
    {
        const bool branch_taken_0x162dd4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x162dd4) {
            ctx->pc = 0x162DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x162DD4u;
            // 0x162dd8: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
            ctx->f[21] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x162DE0u;
            goto label_162de0;
        }
    }
    ctx->pc = 0x162DDCu;
    // 0x162ddc: 0x0  nop
    ctx->pc = 0x162ddcu;
    // NOP
label_162de0:
    // 0x162de0: 0x8e310000  lw          $s1, 0x0($s1)
    ctx->pc = 0x162de0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x162de4: 0x5632ffd8  bnel        $s1, $s2, . + 4 + (-0x28 << 2)
    ctx->pc = 0x162DE4u;
    {
        const bool branch_taken_0x162de4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x162de4) {
            ctx->pc = 0x162DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x162DE4u;
            // 0x162de8: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x162D48u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_162d48;
        }
    }
    ctx->pc = 0x162DECu;
label_162dec:
    // 0x162dec: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x162decu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x162df0: 0x0  nop
    ctx->pc = 0x162df0u;
    // NOP
    // 0x162df4: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x162DF4u;
    {
        const bool branch_taken_0x162df4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x162DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162DF4u;
        // 0x162df8: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162df4) {
            ctx->pc = 0x162E58u;
            goto label_162e58;
        }
    }
    ctx->pc = 0x162DFCu;
    // 0x162dfc: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x162dfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x162e00: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x162e00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x162e04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x162e04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x162e08: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x162e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x162e0c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x162e0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x162e10: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x162e10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x162e14: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x162e14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x162e18: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x162e18u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x162e1c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x162e1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x162e20: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x162e20u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x162e24: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x162e24u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x162e28: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x162e28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x162e2c: 0x0  nop
    ctx->pc = 0x162e2cu;
    // NOP
    // 0x162e30: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x162E30u;
    {
        const bool branch_taken_0x162e30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x162e30) {
            ctx->pc = 0x162E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x162E30u;
            // 0x162e34: 0xda6100f0  lqc2        $vf1, 0xF0($s3) (Delay Slot)
            ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x162E48u;
            goto label_162e48;
        }
    }
    ctx->pc = 0x162E38u;
    // 0x162e38: 0xc660012c  lwc1        $f0, 0x12C($s3)
    ctx->pc = 0x162e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x162e3c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x162e3cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x162e40: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x162E40u;
    {
        const bool branch_taken_0x162e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162E40u;
        // 0x162e44: 0xe660012c  swc1        $f0, 0x12C($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 300), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x162e40) {
            ctx->pc = 0x162E58u;
            goto label_162e58;
        }
    }
    ctx->pc = 0x162E48u;
label_162e48:
    // 0x162e48: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x162e48u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x162e4c: 0xfa6100f0  sqc2        $vf1, 0xF0($s3)
    ctx->pc = 0x162e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 19), 240), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x162e50: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x162e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x162e54: 0x0  nop
    ctx->pc = 0x162e54u;
    // NOP
label_162e58:
    // 0x162e58: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x162e58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x162e5c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x162e5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x162e60: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x162e60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x162e64: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x162e64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x162e68: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x162e68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x162e6c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x162e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x162e70: 0xc7b50118  lwc1        $f21, 0x118($sp)
    ctx->pc = 0x162e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x162e74: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x162e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x162e78: 0x3e00008  jr          $ra
    ctx->pc = 0x162E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162E78u;
        // 0x162e7c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162E80u;
}
