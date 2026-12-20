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

// Function: func_001A23E0
// Address: 0x1a23e0 - 0x1a25e8
void func_001A23E0_0x1a23e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A23E0_0x1a23e0");
#endif

    switch (ctx->pc) {
        case 0x1a2408u: goto label_1a2408;
        case 0x1a2424u: goto label_1a2424;
        case 0x1a2450u: goto label_1a2450;
        case 0x1a247cu: goto label_1a247c;
        case 0x1a24a8u: goto label_1a24a8;
        case 0x1a24e0u: goto label_1a24e0;
        case 0x1a250cu: goto label_1a250c;
        case 0x1a2538u: goto label_1a2538;
        case 0x1a2564u: goto label_1a2564;
        case 0x1a2590u: goto label_1a2590;
        case 0x1a25bcu: goto label_1a25bc;
        default: break;
    }

    ctx->pc = 0x1a23e0u;

    // 0x1a23e0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1a23e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1a23e4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x1a23e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x1a23e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a23e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a23ec: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x1a23ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x1a23f0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x1a23f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x1a23f4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a23f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a23f8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x1a23f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x1a23fc: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1a23fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1a2400: 0xc06a62c  jal         func_1A98B0
    ctx->pc = 0x1A2400u;
    SET_GPR_U32(ctx, 31, 0x1A2408u);
    ctx->pc = 0x1A2404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2400u;
    // 0x1a2404: 0x30d3ffff  andi        $s3, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98B0u, 0x1A2400u, 0x1A2408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2408u;
label_1a2408:
    // 0x1a2408: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a2408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a240c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a240cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2410: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a2410u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2414: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a2414u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2418: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a2418u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a241c: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A241Cu;
    SET_GPR_U32(ctx, 31, 0x1A2424u);
    ctx->pc = 0x1A2420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A241Cu;
    // 0x1a2420: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A241Cu, 0x1A2424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2424u;
label_1a2424:
    // 0x1a2424: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x1a2424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a2428: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x1a2428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a242c: 0xb20200b7  sdl         $v0, 0xB7($s0)
    ctx->pc = 0x1a242cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2430: 0xb60200b0  sdr         $v0, 0xB0($s0)
    ctx->pc = 0x1a2430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2434: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1a2434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a2438: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a243c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a243cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2440: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a2440u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2444: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a2444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2448: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A2448u;
    SET_GPR_U32(ctx, 31, 0x1A2450u);
    ctx->pc = 0x1A244Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2448u;
    // 0x1a244c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A2448u, 0x1A2450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2450u;
label_1a2450:
    // 0x1a2450: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x1a2450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a2454: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x1a2454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a2458: 0xb20200bf  sdl         $v0, 0xBF($s0)
    ctx->pc = 0x1a2458u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 191); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a245c: 0xb60200b8  sdr         $v0, 0xB8($s0)
    ctx->pc = 0x1a245cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 184); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2460: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1a2460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a2464: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2468: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a2468u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a246c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a246cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2470: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a2470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2474: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A2474u;
    SET_GPR_U32(ctx, 31, 0x1A247Cu);
    ctx->pc = 0x1A2478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2474u;
    // 0x1a2478: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A2474u, 0x1A247Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A247Cu;
label_1a247c:
    // 0x1a247c: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x1a247cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a2480: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x1a2480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a2484: 0xb20200c7  sdl         $v0, 0xC7($s0)
    ctx->pc = 0x1a2484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 199); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2488: 0xb60200c0  sdr         $v0, 0xC0($s0)
    ctx->pc = 0x1a2488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 192); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a248c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1a248cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a2490: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2494: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a2494u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2498: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a2498u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a249c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a249cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a24a0: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A24A0u;
    SET_GPR_U32(ctx, 31, 0x1A24A8u);
    ctx->pc = 0x1A24A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A24A0u;
    // 0x1a24a4: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A24A0u, 0x1A24A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A24A8u;
label_1a24a8:
    // 0x1a24a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a24a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a24ac: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1a24acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a24b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a24b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a24b4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a24b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a24b8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1a24b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a24bc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a24bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a24c0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a24c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a24c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a24c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a24c8: 0x6ba30037  ldl         $v1, 0x37($sp)
    ctx->pc = 0x1a24c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a24cc: 0x6fa30030  ldr         $v1, 0x30($sp)
    ctx->pc = 0x1a24ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a24d0: 0xb2030073  sdl         $v1, 0x73($s0)
    ctx->pc = 0x1a24d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 115); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a24d4: 0xb603006c  sdr         $v1, 0x6C($s0)
    ctx->pc = 0x1a24d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 108); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a24d8: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A24D8u;
    SET_GPR_U32(ctx, 31, 0x1A24E0u);
    ctx->pc = 0x1A24DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A24D8u;
    // 0x1a24dc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A24D8u, 0x1A24E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A24E0u;
label_1a24e0:
    // 0x1a24e0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1a24e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a24e4: 0x6ba30047  ldl         $v1, 0x47($sp)
    ctx->pc = 0x1a24e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a24e8: 0x6fa30040  ldr         $v1, 0x40($sp)
    ctx->pc = 0x1a24e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a24ec: 0xb203007b  sdl         $v1, 0x7B($s0)
    ctx->pc = 0x1a24ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 123); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a24f0: 0xb6030074  sdr         $v1, 0x74($s0)
    ctx->pc = 0x1a24f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 116); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a24f4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a24f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a24f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a24f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a24fc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a24fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2500: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a2500u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2504: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A2504u;
    SET_GPR_U32(ctx, 31, 0x1A250Cu);
    ctx->pc = 0x1A2508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2504u;
    // 0x1a2508: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A2504u, 0x1A250Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A250Cu;
label_1a250c:
    // 0x1a250c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1a250cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a2510: 0x6ba30057  ldl         $v1, 0x57($sp)
    ctx->pc = 0x1a2510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a2514: 0x6fa30050  ldr         $v1, 0x50($sp)
    ctx->pc = 0x1a2514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a2518: 0xb2030083  sdl         $v1, 0x83($s0)
    ctx->pc = 0x1a2518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 131); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a251c: 0xb603007c  sdr         $v1, 0x7C($s0)
    ctx->pc = 0x1a251cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 124); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2520: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2524: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a2524u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2528: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a2528u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a252c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a252cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2530: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A2530u;
    SET_GPR_U32(ctx, 31, 0x1A2538u);
    ctx->pc = 0x1A2534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2530u;
    // 0x1a2534: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A2530u, 0x1A2538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2538u;
label_1a2538:
    // 0x1a2538: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1a2538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1a253c: 0x6ba30067  ldl         $v1, 0x67($sp)
    ctx->pc = 0x1a253cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a2540: 0x6fa30060  ldr         $v1, 0x60($sp)
    ctx->pc = 0x1a2540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a2544: 0xb203008b  sdl         $v1, 0x8B($s0)
    ctx->pc = 0x1a2544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 139); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2548: 0xb6030084  sdr         $v1, 0x84($s0)
    ctx->pc = 0x1a2548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 132); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a254c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a254cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2550: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a2550u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2554: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a2554u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2558: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a2558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a255c: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A255Cu;
    SET_GPR_U32(ctx, 31, 0x1A2564u);
    ctx->pc = 0x1A2560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A255Cu;
    // 0x1a2560: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A255Cu, 0x1A2564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2564u;
label_1a2564:
    // 0x1a2564: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1a2564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1a2568: 0x6ba30077  ldl         $v1, 0x77($sp)
    ctx->pc = 0x1a2568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a256c: 0x6fa30070  ldr         $v1, 0x70($sp)
    ctx->pc = 0x1a256cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a2570: 0xb2030093  sdl         $v1, 0x93($s0)
    ctx->pc = 0x1a2570u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 147); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2574: 0xb603008c  sdr         $v1, 0x8C($s0)
    ctx->pc = 0x1a2574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 140); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2578: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a257c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a257cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2580: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a2580u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2584: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a2584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2588: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A2588u;
    SET_GPR_U32(ctx, 31, 0x1A2590u);
    ctx->pc = 0x1A258Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2588u;
    // 0x1a258c: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A2588u, 0x1A2590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2590u;
label_1a2590:
    // 0x1a2590: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2594: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a2594u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2598: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a2598u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a259c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1a259cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a25a0: 0x6ba30087  ldl         $v1, 0x87($sp)
    ctx->pc = 0x1a25a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a25a4: 0x6fa30080  ldr         $v1, 0x80($sp)
    ctx->pc = 0x1a25a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a25a8: 0xb203009b  sdl         $v1, 0x9B($s0)
    ctx->pc = 0x1a25a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 155); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a25ac: 0xb6030094  sdr         $v1, 0x94($s0)
    ctx->pc = 0x1a25acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 148); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a25b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a25b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a25b4: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A25B4u;
    SET_GPR_U32(ctx, 31, 0x1A25BCu);
    ctx->pc = 0x1A25B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A25B4u;
    // 0x1a25b8: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A25B4u, 0x1A25BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A25BCu;
label_1a25bc:
    // 0x1a25bc: 0x6ba30097  ldl         $v1, 0x97($sp)
    ctx->pc = 0x1a25bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a25c0: 0x6fa30090  ldr         $v1, 0x90($sp)
    ctx->pc = 0x1a25c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a25c4: 0xb20300a3  sdl         $v1, 0xA3($s0)
    ctx->pc = 0x1a25c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 163); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a25c8: 0xb603009c  sdr         $v1, 0x9C($s0)
    ctx->pc = 0x1a25c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 156); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a25cc: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x1a25ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1a25d0: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x1a25d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a25d4: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x1a25d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a25d8: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x1a25d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a25dc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1a25dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a25e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A25E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A25E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A25E0u;
        // 0x1a25e4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A25E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A25E8u;
}
