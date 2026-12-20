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

// Function: func_001A2258
// Address: 0x1a2258 - 0x1a23e0
void func_001A2258_0x1a2258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A2258_0x1a2258");
#endif

    switch (ctx->pc) {
        case 0x1a2280u: goto label_1a2280;
        case 0x1a229cu: goto label_1a229c;
        case 0x1a22d4u: goto label_1a22d4;
        case 0x1a2300u: goto label_1a2300;
        case 0x1a232cu: goto label_1a232c;
        case 0x1a2358u: goto label_1a2358;
        case 0x1a2384u: goto label_1a2384;
        case 0x1a23b0u: goto label_1a23b0;
        default: break;
    }

    ctx->pc = 0x1a2258u;

    // 0x1a2258: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1a2258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1a225c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1a225cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1a2260: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a2260u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2264: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1a2264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1a2268: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1a2268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x1a226c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a226cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2270: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1a2270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1a2274: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1a2274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1a2278: 0xc06a62c  jal         func_1A98B0
    ctx->pc = 0x1A2278u;
    SET_GPR_U32(ctx, 31, 0x1A2280u);
    ctx->pc = 0x1A227Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2278u;
    // 0x1a227c: 0x30d3ffff  andi        $s3, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98B0u, 0x1A2278u, 0x1A2280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2280u;
label_1a2280:
    // 0x1a2280: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a2280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2284: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2288: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a2288u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a228c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a228cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2290: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a2290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2294: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A2294u;
    SET_GPR_U32(ctx, 31, 0x1A229Cu);
    ctx->pc = 0x1A2298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2294u;
    // 0x1a2298: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A2294u, 0x1A229Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A229Cu;
label_1a229c:
    // 0x1a229c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a229cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a22a0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1a22a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a22a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a22a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a22a8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a22a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a22ac: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1a22acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a22b0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a22b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a22b4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a22b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a22b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a22b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a22bc: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x1a22bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a22c0: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x1a22c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a22c4: 0xb2030073  sdl         $v1, 0x73($s0)
    ctx->pc = 0x1a22c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 115); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a22c8: 0xb603006c  sdr         $v1, 0x6C($s0)
    ctx->pc = 0x1a22c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 108); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a22cc: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A22CCu;
    SET_GPR_U32(ctx, 31, 0x1A22D4u);
    ctx->pc = 0x1A22D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A22CCu;
    // 0x1a22d0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A22CCu, 0x1A22D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A22D4u;
label_1a22d4:
    // 0x1a22d4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1a22d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a22d8: 0x6ba30017  ldl         $v1, 0x17($sp)
    ctx->pc = 0x1a22d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a22dc: 0x6fa30010  ldr         $v1, 0x10($sp)
    ctx->pc = 0x1a22dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a22e0: 0xb203007b  sdl         $v1, 0x7B($s0)
    ctx->pc = 0x1a22e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 123); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a22e4: 0xb6030074  sdr         $v1, 0x74($s0)
    ctx->pc = 0x1a22e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 116); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a22e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a22e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a22ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a22ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a22f0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a22f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a22f4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a22f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a22f8: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A22F8u;
    SET_GPR_U32(ctx, 31, 0x1A2300u);
    ctx->pc = 0x1A22FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A22F8u;
    // 0x1a22fc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A22F8u, 0x1A2300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2300u;
label_1a2300:
    // 0x1a2300: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1a2300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a2304: 0x6ba30027  ldl         $v1, 0x27($sp)
    ctx->pc = 0x1a2304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a2308: 0x6fa30020  ldr         $v1, 0x20($sp)
    ctx->pc = 0x1a2308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a230c: 0xb2030083  sdl         $v1, 0x83($s0)
    ctx->pc = 0x1a230cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 131); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2310: 0xb603007c  sdr         $v1, 0x7C($s0)
    ctx->pc = 0x1a2310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 124); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2314: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2318: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a2318u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a231c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a231cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2320: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a2320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2324: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A2324u;
    SET_GPR_U32(ctx, 31, 0x1A232Cu);
    ctx->pc = 0x1A2328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2324u;
    // 0x1a2328: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A2324u, 0x1A232Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A232Cu;
label_1a232c:
    // 0x1a232c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1a232cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a2330: 0x6ba30037  ldl         $v1, 0x37($sp)
    ctx->pc = 0x1a2330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a2334: 0x6fa30030  ldr         $v1, 0x30($sp)
    ctx->pc = 0x1a2334u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a2338: 0xb203008b  sdl         $v1, 0x8B($s0)
    ctx->pc = 0x1a2338u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 139); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a233c: 0xb6030084  sdr         $v1, 0x84($s0)
    ctx->pc = 0x1a233cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 132); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2340: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2344: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a2344u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2348: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a2348u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a234c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a234cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2350: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A2350u;
    SET_GPR_U32(ctx, 31, 0x1A2358u);
    ctx->pc = 0x1A2354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2350u;
    // 0x1a2354: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A2350u, 0x1A2358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2358u;
label_1a2358:
    // 0x1a2358: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1a2358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a235c: 0x6ba30047  ldl         $v1, 0x47($sp)
    ctx->pc = 0x1a235cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a2360: 0x6fa30040  ldr         $v1, 0x40($sp)
    ctx->pc = 0x1a2360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a2364: 0xb2030093  sdl         $v1, 0x93($s0)
    ctx->pc = 0x1a2364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 147); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2368: 0xb603008c  sdr         $v1, 0x8C($s0)
    ctx->pc = 0x1a2368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 140); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a236c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a236cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2370: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a2370u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2374: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a2374u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2378: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a2378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a237c: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A237Cu;
    SET_GPR_U32(ctx, 31, 0x1A2384u);
    ctx->pc = 0x1A2380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A237Cu;
    // 0x1a2380: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A237Cu, 0x1A2384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2384u;
label_1a2384:
    // 0x1a2384: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2388: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a2388u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a238c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a238cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2390: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1a2390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a2394: 0x6ba30057  ldl         $v1, 0x57($sp)
    ctx->pc = 0x1a2394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a2398: 0x6fa30050  ldr         $v1, 0x50($sp)
    ctx->pc = 0x1a2398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a239c: 0xb203009b  sdl         $v1, 0x9B($s0)
    ctx->pc = 0x1a239cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 155); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a23a0: 0xb6030094  sdr         $v1, 0x94($s0)
    ctx->pc = 0x1a23a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 148); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a23a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a23a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a23a8: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A23A8u;
    SET_GPR_U32(ctx, 31, 0x1A23B0u);
    ctx->pc = 0x1A23ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A23A8u;
    // 0x1a23ac: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A23A8u, 0x1A23B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A23B0u;
label_1a23b0:
    // 0x1a23b0: 0x6ba30067  ldl         $v1, 0x67($sp)
    ctx->pc = 0x1a23b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a23b4: 0x6fa30060  ldr         $v1, 0x60($sp)
    ctx->pc = 0x1a23b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a23b8: 0xb20300a3  sdl         $v1, 0xA3($s0)
    ctx->pc = 0x1a23b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 163); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a23bc: 0xb603009c  sdr         $v1, 0x9C($s0)
    ctx->pc = 0x1a23bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 156); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a23c0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1a23c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a23c4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1a23c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a23c8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1a23c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a23cc: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1a23ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a23d0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1a23d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a23d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A23D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A23D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A23D4u;
        // 0x1a23d8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A23D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A23DCu;
    // 0x1a23dc: 0x0  nop
    ctx->pc = 0x1a23dcu;
    // NOP
    ctx->pc = 0x1a23e0u;
}
