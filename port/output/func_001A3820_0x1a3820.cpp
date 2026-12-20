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

// Function: func_001A3820
// Address: 0x1a3820 - 0x1a3b48
void func_001A3820_0x1a3820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A3820_0x1a3820");
#endif

    switch (ctx->pc) {
        case 0x1a3844u: goto label_1a3844;
        case 0x1a3860u: goto label_1a3860;
        case 0x1a388cu: goto label_1a388c;
        case 0x1a38b8u: goto label_1a38b8;
        case 0x1a38e4u: goto label_1a38e4;
        case 0x1a3910u: goto label_1a3910;
        case 0x1a393cu: goto label_1a393c;
        case 0x1a3968u: goto label_1a3968;
        case 0x1a3994u: goto label_1a3994;
        case 0x1a39c0u: goto label_1a39c0;
        case 0x1a39ecu: goto label_1a39ec;
        case 0x1a3a18u: goto label_1a3a18;
        case 0x1a3a44u: goto label_1a3a44;
        case 0x1a3a70u: goto label_1a3a70;
        case 0x1a3a9cu: goto label_1a3a9c;
        case 0x1a3ac8u: goto label_1a3ac8;
        case 0x1a3af4u: goto label_1a3af4;
        case 0x1a3b20u: goto label_1a3b20;
        default: break;
    }

    ctx->pc = 0x1a3820u;

    // 0x1a3820: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1a3820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1a3824: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x1a3824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x1a3828: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a3828u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a382c: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x1a382cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x1a3830: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x1a3830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x1a3834: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a3834u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3838: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x1a3838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x1a383c: 0xc06a62c  jal         func_1A98B0
    ctx->pc = 0x1A383Cu;
    SET_GPR_U32(ctx, 31, 0x1A3844u);
    ctx->pc = 0x1A3840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A383Cu;
    // 0x1a3840: 0x30d2ffff  andi        $s2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98B0u, 0x1A383Cu, 0x1A3844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3844u;
label_1a3844:
    // 0x1a3844: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a3844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3848: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a384c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a384cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3850: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3850u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3854: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3858: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3858u;
    SET_GPR_U32(ctx, 31, 0x1A3860u);
    ctx->pc = 0x1A385Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3858u;
    // 0x1a385c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3858u, 0x1A3860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3860u;
label_1a3860:
    // 0x1a3860: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1a3860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a3864: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x1a3864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3868: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x1a3868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a386c: 0xb20200b7  sdl         $v0, 0xB7($s0)
    ctx->pc = 0x1a386cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3870: 0xb60200b0  sdr         $v0, 0xB0($s0)
    ctx->pc = 0x1a3870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3874: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3878: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3878u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a387c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a387cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3880: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3884: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3884u;
    SET_GPR_U32(ctx, 31, 0x1A388Cu);
    ctx->pc = 0x1A3888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3884u;
    // 0x1a3888: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3884u, 0x1A388Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A388Cu;
label_1a388c:
    // 0x1a388c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1a388cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a3890: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x1a3890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3894: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x1a3894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3898: 0xb20200bf  sdl         $v0, 0xBF($s0)
    ctx->pc = 0x1a3898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 191); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a389c: 0xb60200b8  sdr         $v0, 0xB8($s0)
    ctx->pc = 0x1a389cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 184); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a38a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a38a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a38a4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a38a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a38a8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a38a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a38ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a38acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a38b0: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A38B0u;
    SET_GPR_U32(ctx, 31, 0x1A38B8u);
    ctx->pc = 0x1A38B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A38B0u;
    // 0x1a38b4: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A38B0u, 0x1A38B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A38B8u;
label_1a38b8:
    // 0x1a38b8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1a38b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a38bc: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x1a38bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a38c0: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x1a38c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a38c4: 0xb20200c7  sdl         $v0, 0xC7($s0)
    ctx->pc = 0x1a38c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 199); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a38c8: 0xb60200c0  sdr         $v0, 0xC0($s0)
    ctx->pc = 0x1a38c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 192); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a38cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a38ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a38d0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a38d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a38d4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a38d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a38d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a38d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a38dc: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A38DCu;
    SET_GPR_U32(ctx, 31, 0x1A38E4u);
    ctx->pc = 0x1A38E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A38DCu;
    // 0x1a38e0: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A38DCu, 0x1A38E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A38E4u;
label_1a38e4:
    // 0x1a38e4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1a38e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a38e8: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x1a38e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a38ec: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x1a38ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a38f0: 0xb20200cf  sdl         $v0, 0xCF($s0)
    ctx->pc = 0x1a38f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 207); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a38f4: 0xb60200c8  sdr         $v0, 0xC8($s0)
    ctx->pc = 0x1a38f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 200); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a38f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a38f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a38fc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a38fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3900: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3900u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3904: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3908: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3908u;
    SET_GPR_U32(ctx, 31, 0x1A3910u);
    ctx->pc = 0x1A390Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3908u;
    // 0x1a390c: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3908u, 0x1A3910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3910u;
label_1a3910:
    // 0x1a3910: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1a3910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a3914: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x1a3914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3918: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x1a3918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a391c: 0xb20200d7  sdl         $v0, 0xD7($s0)
    ctx->pc = 0x1a391cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 215); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3920: 0xb60200d0  sdr         $v0, 0xD0($s0)
    ctx->pc = 0x1a3920u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 208); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3924: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3928: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3928u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a392c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a392cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3930: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3930u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3934: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3934u;
    SET_GPR_U32(ctx, 31, 0x1A393Cu);
    ctx->pc = 0x1A3938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3934u;
    // 0x1a3938: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3934u, 0x1A393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A393Cu;
label_1a393c:
    // 0x1a393c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1a393cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a3940: 0x6ba20057  ldl         $v0, 0x57($sp)
    ctx->pc = 0x1a3940u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3944: 0x6fa20050  ldr         $v0, 0x50($sp)
    ctx->pc = 0x1a3944u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3948: 0xb20200df  sdl         $v0, 0xDF($s0)
    ctx->pc = 0x1a3948u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 223); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a394c: 0xb60200d8  sdr         $v0, 0xD8($s0)
    ctx->pc = 0x1a394cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 216); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3950: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3954: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3954u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3958: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3958u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a395c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a395cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3960: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3960u;
    SET_GPR_U32(ctx, 31, 0x1A3968u);
    ctx->pc = 0x1A3964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3960u;
    // 0x1a3964: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3960u, 0x1A3968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3968u;
label_1a3968:
    // 0x1a3968: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1a3968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1a396c: 0x6ba20067  ldl         $v0, 0x67($sp)
    ctx->pc = 0x1a396cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3970: 0x6fa20060  ldr         $v0, 0x60($sp)
    ctx->pc = 0x1a3970u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3974: 0xb20200e7  sdl         $v0, 0xE7($s0)
    ctx->pc = 0x1a3974u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3978: 0xb60200e0  sdr         $v0, 0xE0($s0)
    ctx->pc = 0x1a3978u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a397c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a397cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3980: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3980u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3984: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3984u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3988: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3988u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a398c: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A398Cu;
    SET_GPR_U32(ctx, 31, 0x1A3994u);
    ctx->pc = 0x1A3990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A398Cu;
    // 0x1a3990: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A398Cu, 0x1A3994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3994u;
label_1a3994:
    // 0x1a3994: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1a3994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1a3998: 0x6ba20077  ldl         $v0, 0x77($sp)
    ctx->pc = 0x1a3998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a399c: 0x6fa20070  ldr         $v0, 0x70($sp)
    ctx->pc = 0x1a399cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a39a0: 0xb20200ef  sdl         $v0, 0xEF($s0)
    ctx->pc = 0x1a39a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 239); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a39a4: 0xb60200e8  sdr         $v0, 0xE8($s0)
    ctx->pc = 0x1a39a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 232); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a39a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a39a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a39ac: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a39acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a39b0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a39b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a39b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a39b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a39b8: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A39B8u;
    SET_GPR_U32(ctx, 31, 0x1A39C0u);
    ctx->pc = 0x1A39BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A39B8u;
    // 0x1a39bc: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A39B8u, 0x1A39C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A39C0u;
label_1a39c0:
    // 0x1a39c0: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1a39c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a39c4: 0x6ba20087  ldl         $v0, 0x87($sp)
    ctx->pc = 0x1a39c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a39c8: 0x6fa20080  ldr         $v0, 0x80($sp)
    ctx->pc = 0x1a39c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a39cc: 0xb20200f7  sdl         $v0, 0xF7($s0)
    ctx->pc = 0x1a39ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 247); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a39d0: 0xb60200f0  sdr         $v0, 0xF0($s0)
    ctx->pc = 0x1a39d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 240); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a39d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a39d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a39d8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a39d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a39dc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a39dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a39e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a39e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a39e4: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A39E4u;
    SET_GPR_U32(ctx, 31, 0x1A39ECu);
    ctx->pc = 0x1A39E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A39E4u;
    // 0x1a39e8: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A39E4u, 0x1A39ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A39ECu;
label_1a39ec:
    // 0x1a39ec: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a39ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a39f0: 0x6ba20097  ldl         $v0, 0x97($sp)
    ctx->pc = 0x1a39f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a39f4: 0x6fa20090  ldr         $v0, 0x90($sp)
    ctx->pc = 0x1a39f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a39f8: 0xb20200ff  sdl         $v0, 0xFF($s0)
    ctx->pc = 0x1a39f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 255); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a39fc: 0xb60200f8  sdr         $v0, 0xF8($s0)
    ctx->pc = 0x1a39fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 248); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3a00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3a00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a04: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3a04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a08: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3a08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3a0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a10: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3A10u;
    SET_GPR_U32(ctx, 31, 0x1A3A18u);
    ctx->pc = 0x1A3A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3A10u;
    // 0x1a3a14: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3A10u, 0x1A3A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3A18u;
label_1a3a18:
    // 0x1a3a18: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1a3a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1a3a1c: 0x6ba200a7  ldl         $v0, 0xA7($sp)
    ctx->pc = 0x1a3a1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3a20: 0x6fa200a0  ldr         $v0, 0xA0($sp)
    ctx->pc = 0x1a3a20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3a24: 0xb2020107  sdl         $v0, 0x107($s0)
    ctx->pc = 0x1a3a24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 263); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3a28: 0xb6020100  sdr         $v0, 0x100($s0)
    ctx->pc = 0x1a3a28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 256); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3a2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a30: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3a30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a34: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3a34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3a38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a3c: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3A3Cu;
    SET_GPR_U32(ctx, 31, 0x1A3A44u);
    ctx->pc = 0x1A3A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3A3Cu;
    // 0x1a3a40: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3A3Cu, 0x1A3A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3A44u;
label_1a3a44:
    // 0x1a3a44: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1a3a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1a3a48: 0x6ba200b7  ldl         $v0, 0xB7($sp)
    ctx->pc = 0x1a3a48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3a4c: 0x6fa200b0  ldr         $v0, 0xB0($sp)
    ctx->pc = 0x1a3a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3a50: 0xb202010f  sdl         $v0, 0x10F($s0)
    ctx->pc = 0x1a3a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 271); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3a54: 0xb6020108  sdr         $v0, 0x108($s0)
    ctx->pc = 0x1a3a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 264); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3a58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3a58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a5c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3a5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a60: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3a60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3a64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a68: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3A68u;
    SET_GPR_U32(ctx, 31, 0x1A3A70u);
    ctx->pc = 0x1A3A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3A68u;
    // 0x1a3a6c: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3A68u, 0x1A3A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3A70u;
label_1a3a70:
    // 0x1a3a70: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1a3a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1a3a74: 0x6ba200c7  ldl         $v0, 0xC7($sp)
    ctx->pc = 0x1a3a74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 199); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3a78: 0x6fa200c0  ldr         $v0, 0xC0($sp)
    ctx->pc = 0x1a3a78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 192); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3a7c: 0xb2020117  sdl         $v0, 0x117($s0)
    ctx->pc = 0x1a3a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 279); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3a80: 0xb6020110  sdr         $v0, 0x110($s0)
    ctx->pc = 0x1a3a80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 272); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3a84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a88: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3a88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a8c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3a8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3a90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a94: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3A94u;
    SET_GPR_U32(ctx, 31, 0x1A3A9Cu);
    ctx->pc = 0x1A3A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3A94u;
    // 0x1a3a98: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3A94u, 0x1A3A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3A9Cu;
label_1a3a9c:
    // 0x1a3a9c: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1a3a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1a3aa0: 0x6ba200d7  ldl         $v0, 0xD7($sp)
    ctx->pc = 0x1a3aa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 215); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3aa4: 0x6fa200d0  ldr         $v0, 0xD0($sp)
    ctx->pc = 0x1a3aa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 208); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3aa8: 0xb202011f  sdl         $v0, 0x11F($s0)
    ctx->pc = 0x1a3aa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 287); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3aac: 0xb6020118  sdr         $v0, 0x118($s0)
    ctx->pc = 0x1a3aacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 280); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3ab0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3ab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ab4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3ab4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ab8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3ab8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3abc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ac0: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3AC0u;
    SET_GPR_U32(ctx, 31, 0x1A3AC8u);
    ctx->pc = 0x1A3AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3AC0u;
    // 0x1a3ac4: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3AC0u, 0x1A3AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3AC8u;
label_1a3ac8:
    // 0x1a3ac8: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1a3ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1a3acc: 0x6ba200e7  ldl         $v0, 0xE7($sp)
    ctx->pc = 0x1a3accu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3ad0: 0x6fa200e0  ldr         $v0, 0xE0($sp)
    ctx->pc = 0x1a3ad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3ad4: 0xb2020127  sdl         $v0, 0x127($s0)
    ctx->pc = 0x1a3ad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 295); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3ad8: 0xb6020120  sdr         $v0, 0x120($s0)
    ctx->pc = 0x1a3ad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 288); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3adc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ae0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3ae0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ae4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3ae4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ae8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3ae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3aec: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3AECu;
    SET_GPR_U32(ctx, 31, 0x1A3AF4u);
    ctx->pc = 0x1A3AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3AECu;
    // 0x1a3af0: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3AECu, 0x1A3AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3AF4u;
label_1a3af4:
    // 0x1a3af4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3af8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3af8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3afc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3afcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3b00: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1a3b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1a3b04: 0x6ba200f7  ldl         $v0, 0xF7($sp)
    ctx->pc = 0x1a3b04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 247); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3b08: 0x6fa200f0  ldr         $v0, 0xF0($sp)
    ctx->pc = 0x1a3b08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 240); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3b0c: 0xb202012f  sdl         $v0, 0x12F($s0)
    ctx->pc = 0x1a3b0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 303); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3b10: 0xb6020128  sdr         $v0, 0x128($s0)
    ctx->pc = 0x1a3b10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 296); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3b14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3b18: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3B18u;
    SET_GPR_U32(ctx, 31, 0x1A3B20u);
    ctx->pc = 0x1A3B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3B18u;
    // 0x1a3b1c: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3B18u, 0x1A3B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3B20u;
label_1a3b20:
    // 0x1a3b20: 0x6ba20107  ldl         $v0, 0x107($sp)
    ctx->pc = 0x1a3b20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 263); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3b24: 0x6fa20100  ldr         $v0, 0x100($sp)
    ctx->pc = 0x1a3b24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 256); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3b28: 0xb2020137  sdl         $v0, 0x137($s0)
    ctx->pc = 0x1a3b28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 311); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3b2c: 0xb6020130  sdr         $v0, 0x130($s0)
    ctx->pc = 0x1a3b2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 304); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3b30: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x1a3b30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1a3b34: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x1a3b34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1a3b38: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x1a3b38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1a3b3c: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x1a3b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1a3b40: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3B40u;
        // 0x1a3b44: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3B48u;
}
