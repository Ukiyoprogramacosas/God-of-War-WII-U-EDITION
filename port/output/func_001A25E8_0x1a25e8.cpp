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

// Function: func_001A25E8
// Address: 0x1a25e8 - 0x1a2828
void func_001A25E8_0x1a25e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A25E8_0x1a25e8");
#endif

    switch (ctx->pc) {
        case 0x1a2610u: goto label_1a2610;
        case 0x1a262cu: goto label_1a262c;
        case 0x1a2658u: goto label_1a2658;
        case 0x1a2690u: goto label_1a2690;
        case 0x1a26c8u: goto label_1a26c8;
        case 0x1a26f4u: goto label_1a26f4;
        case 0x1a2720u: goto label_1a2720;
        case 0x1a274cu: goto label_1a274c;
        case 0x1a2778u: goto label_1a2778;
        case 0x1a27a4u: goto label_1a27a4;
        case 0x1a27d0u: goto label_1a27d0;
        case 0x1a27fcu: goto label_1a27fc;
        default: break;
    }

    ctx->pc = 0x1a25e8u;

    // 0x1a25e8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1a25e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1a25ec: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1a25ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x1a25f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a25f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a25f4: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1a25f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x1a25f8: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1a25f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x1a25fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a25fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2600: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1a2600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x1a2604: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x1a2604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x1a2608: 0xc06a62c  jal         func_1A98B0
    ctx->pc = 0x1A2608u;
    SET_GPR_U32(ctx, 31, 0x1A2610u);
    ctx->pc = 0x1A260Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2608u;
    // 0x1a260c: 0x30d2ffff  andi        $s2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98B0u, 0x1A2608u, 0x1A2610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2610u;
label_1a2610:
    // 0x1a2610: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a2610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2614: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2618: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a2618u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a261c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a261cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2620: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a2620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2624: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A2624u;
    SET_GPR_U32(ctx, 31, 0x1A262Cu);
    ctx->pc = 0x1A2628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2624u;
    // 0x1a2628: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A2624u, 0x1A262Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A262Cu;
label_1a262c:
    // 0x1a262c: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x1a262cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a2630: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x1a2630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a2634: 0xb20200b7  sdl         $v0, 0xB7($s0)
    ctx->pc = 0x1a2634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2638: 0xb60200b0  sdr         $v0, 0xB0($s0)
    ctx->pc = 0x1a2638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a263c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1a263cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a2640: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2644: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a2644u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2648: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a2648u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a264c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a264cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2650: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A2650u;
    SET_GPR_U32(ctx, 31, 0x1A2658u);
    ctx->pc = 0x1A2654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2650u;
    // 0x1a2654: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A2650u, 0x1A2658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2658u;
label_1a2658:
    // 0x1a2658: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1a2658u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1a265c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1a265cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a2660: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1a2660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a2664: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2668: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a2668u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a266c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1a266cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a2670: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a2670u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2674: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a2674u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2678: 0x6ba30017  ldl         $v1, 0x17($sp)
    ctx->pc = 0x1a2678u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a267c: 0x6fa30010  ldr         $v1, 0x10($sp)
    ctx->pc = 0x1a267cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a2680: 0xb20300bf  sdl         $v1, 0xBF($s0)
    ctx->pc = 0x1a2680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 191); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2684: 0xb60300b8  sdr         $v1, 0xB8($s0)
    ctx->pc = 0x1a2684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 184); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2688: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A2688u;
    SET_GPR_U32(ctx, 31, 0x1A2690u);
    ctx->pc = 0x1A268Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2688u;
    // 0x1a268c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A2688u, 0x1A2690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2690u;
label_1a2690:
    // 0x1a2690: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a2690u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a2694: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1a2694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a2698: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a269c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a269cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a26a0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1a26a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1a26a4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a26a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a26a8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a26a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a26ac: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x1a26acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a26b0: 0x6baa0027  ldl         $t2, 0x27($sp)
    ctx->pc = 0x1a26b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1a26b4: 0x6faa0020  ldr         $t2, 0x20($sp)
    ctx->pc = 0x1a26b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1a26b8: 0xb20a00c7  sdl         $t2, 0xC7($s0)
    ctx->pc = 0x1a26b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 199); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a26bc: 0xb60a00c0  sdr         $t2, 0xC0($s0)
    ctx->pc = 0x1a26bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 192); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a26c0: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A26C0u;
    SET_GPR_U32(ctx, 31, 0x1A26C8u);
    ctx->pc = 0x1A26C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A26C0u;
    // 0x1a26c4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A26C0u, 0x1A26C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A26C8u;
label_1a26c8:
    // 0x1a26c8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1a26c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a26cc: 0x6baa0037  ldl         $t2, 0x37($sp)
    ctx->pc = 0x1a26ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1a26d0: 0x6faa0030  ldr         $t2, 0x30($sp)
    ctx->pc = 0x1a26d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1a26d4: 0xb20a00cf  sdl         $t2, 0xCF($s0)
    ctx->pc = 0x1a26d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 207); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a26d8: 0xb60a00c8  sdr         $t2, 0xC8($s0)
    ctx->pc = 0x1a26d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 200); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a26dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a26dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a26e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a26e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a26e4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a26e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a26e8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a26e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a26ec: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A26ECu;
    SET_GPR_U32(ctx, 31, 0x1A26F4u);
    ctx->pc = 0x1A26F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A26ECu;
    // 0x1a26f0: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A26ECu, 0x1A26F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A26F4u;
label_1a26f4:
    // 0x1a26f4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1a26f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a26f8: 0x6baa0047  ldl         $t2, 0x47($sp)
    ctx->pc = 0x1a26f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1a26fc: 0x6faa0040  ldr         $t2, 0x40($sp)
    ctx->pc = 0x1a26fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1a2700: 0xb20a0073  sdl         $t2, 0x73($s0)
    ctx->pc = 0x1a2700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 115); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2704: 0xb60a006c  sdr         $t2, 0x6C($s0)
    ctx->pc = 0x1a2704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 108); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2708: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a270c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1a270cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2710: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a2710u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2714: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a2714u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2718: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A2718u;
    SET_GPR_U32(ctx, 31, 0x1A2720u);
    ctx->pc = 0x1A271Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2718u;
    // 0x1a271c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A2718u, 0x1A2720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2720u;
label_1a2720:
    // 0x1a2720: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1a2720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a2724: 0x6baa0057  ldl         $t2, 0x57($sp)
    ctx->pc = 0x1a2724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1a2728: 0x6faa0050  ldr         $t2, 0x50($sp)
    ctx->pc = 0x1a2728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1a272c: 0xb20a007b  sdl         $t2, 0x7B($s0)
    ctx->pc = 0x1a272cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 123); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2730: 0xb60a0074  sdr         $t2, 0x74($s0)
    ctx->pc = 0x1a2730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 116); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2734: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1a2734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2738: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a273c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a273cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2740: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a2740u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2744: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A2744u;
    SET_GPR_U32(ctx, 31, 0x1A274Cu);
    ctx->pc = 0x1A2748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2744u;
    // 0x1a2748: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A2744u, 0x1A274Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A274Cu;
label_1a274c:
    // 0x1a274c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1a274cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1a2750: 0x6baa0067  ldl         $t2, 0x67($sp)
    ctx->pc = 0x1a2750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1a2754: 0x6faa0060  ldr         $t2, 0x60($sp)
    ctx->pc = 0x1a2754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1a2758: 0xb20a0083  sdl         $t2, 0x83($s0)
    ctx->pc = 0x1a2758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 131); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a275c: 0xb60a007c  sdr         $t2, 0x7C($s0)
    ctx->pc = 0x1a275cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 124); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2760: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2764: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a2764u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2768: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a2768u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a276c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a276cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2770: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A2770u;
    SET_GPR_U32(ctx, 31, 0x1A2778u);
    ctx->pc = 0x1A2774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2770u;
    // 0x1a2774: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A2770u, 0x1A2778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2778u;
label_1a2778:
    // 0x1a2778: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1a2778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1a277c: 0x6baa0077  ldl         $t2, 0x77($sp)
    ctx->pc = 0x1a277cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1a2780: 0x6faa0070  ldr         $t2, 0x70($sp)
    ctx->pc = 0x1a2780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1a2784: 0xb20a008b  sdl         $t2, 0x8B($s0)
    ctx->pc = 0x1a2784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 139); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2788: 0xb60a0084  sdr         $t2, 0x84($s0)
    ctx->pc = 0x1a2788u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 132); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a278c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a278cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2790: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a2790u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2794: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a2794u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2798: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a2798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a279c: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A279Cu;
    SET_GPR_U32(ctx, 31, 0x1A27A4u);
    ctx->pc = 0x1A27A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A279Cu;
    // 0x1a27a0: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A279Cu, 0x1A27A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A27A4u;
label_1a27a4:
    // 0x1a27a4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1a27a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a27a8: 0x6baa0087  ldl         $t2, 0x87($sp)
    ctx->pc = 0x1a27a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1a27ac: 0x6faa0080  ldr         $t2, 0x80($sp)
    ctx->pc = 0x1a27acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1a27b0: 0xb20a0093  sdl         $t2, 0x93($s0)
    ctx->pc = 0x1a27b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 147); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a27b4: 0xb60a008c  sdr         $t2, 0x8C($s0)
    ctx->pc = 0x1a27b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 140); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a27b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a27b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a27bc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a27bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a27c0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a27c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a27c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a27c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a27c8: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A27C8u;
    SET_GPR_U32(ctx, 31, 0x1A27D0u);
    ctx->pc = 0x1A27CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A27C8u;
    // 0x1a27cc: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A27C8u, 0x1A27D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A27D0u;
label_1a27d0:
    // 0x1a27d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a27d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a27d4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a27d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a27d8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a27d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a27dc: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a27dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a27e0: 0x6baa0097  ldl         $t2, 0x97($sp)
    ctx->pc = 0x1a27e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1a27e4: 0x6faa0090  ldr         $t2, 0x90($sp)
    ctx->pc = 0x1a27e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1a27e8: 0xb20a009b  sdl         $t2, 0x9B($s0)
    ctx->pc = 0x1a27e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 155); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a27ec: 0xb60a0094  sdr         $t2, 0x94($s0)
    ctx->pc = 0x1a27ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 148); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a27f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a27f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a27f4: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A27F4u;
    SET_GPR_U32(ctx, 31, 0x1A27FCu);
    ctx->pc = 0x1A27F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A27F4u;
    // 0x1a27f8: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A27F4u, 0x1A27FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A27FCu;
label_1a27fc:
    // 0x1a27fc: 0x6ba400a7  ldl         $a0, 0xA7($sp)
    ctx->pc = 0x1a27fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x1a2800: 0x6fa400a0  ldr         $a0, 0xA0($sp)
    ctx->pc = 0x1a2800u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x1a2804: 0xb20400a3  sdl         $a0, 0xA3($s0)
    ctx->pc = 0x1a2804u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 163); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2808: 0xb604009c  sdr         $a0, 0x9C($s0)
    ctx->pc = 0x1a2808u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 156); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a280c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1a280cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a2810: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1a2810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1a2814: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1a2814u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a2818: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1a2818u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a281c: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x1a281cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a2820: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2820u;
        // 0x1a2824: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2828u;
}
