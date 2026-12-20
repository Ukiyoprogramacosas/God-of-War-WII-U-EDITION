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

// Function: func_001A1F48
// Address: 0x1a1f48 - 0x1a20d0
void func_001A1F48_0x1a1f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A1F48_0x1a1f48");
#endif

    switch (ctx->pc) {
        case 0x1a1f70u: goto label_1a1f70;
        case 0x1a1f8cu: goto label_1a1f8c;
        case 0x1a1fc4u: goto label_1a1fc4;
        case 0x1a1ff0u: goto label_1a1ff0;
        case 0x1a201cu: goto label_1a201c;
        case 0x1a2048u: goto label_1a2048;
        case 0x1a2074u: goto label_1a2074;
        case 0x1a20a0u: goto label_1a20a0;
        default: break;
    }

    ctx->pc = 0x1a1f48u;

    // 0x1a1f48: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1a1f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1a1f4c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1a1f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1a1f50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a1f50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1f54: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1a1f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1a1f58: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1a1f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x1a1f5c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a1f5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1f60: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1a1f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1a1f64: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1a1f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1a1f68: 0xc06a62c  jal         func_1A98B0
    ctx->pc = 0x1A1F68u;
    SET_GPR_U32(ctx, 31, 0x1A1F70u);
    ctx->pc = 0x1A1F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1F68u;
    // 0x1a1f6c: 0x30d3ffff  andi        $s3, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98B0u, 0x1A1F68u, 0x1A1F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1F70u;
label_1a1f70:
    // 0x1a1f70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a1f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1f74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a1f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1f78: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a1f78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1f7c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a1f7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1f80: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a1f80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1f84: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A1F84u;
    SET_GPR_U32(ctx, 31, 0x1A1F8Cu);
    ctx->pc = 0x1A1F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1F84u;
    // 0x1a1f88: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A1F84u, 0x1A1F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1F8Cu;
label_1a1f8c:
    // 0x1a1f8c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a1f8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1f90: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1a1f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a1f94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a1f94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1f98: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a1f98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1f9c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1a1f9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a1fa0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a1fa0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1fa4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a1fa4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1fa8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a1fa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1fac: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x1a1facu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a1fb0: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x1a1fb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a1fb4: 0xb2030073  sdl         $v1, 0x73($s0)
    ctx->pc = 0x1a1fb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 115); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a1fb8: 0xb603006c  sdr         $v1, 0x6C($s0)
    ctx->pc = 0x1a1fb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 108); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a1fbc: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A1FBCu;
    SET_GPR_U32(ctx, 31, 0x1A1FC4u);
    ctx->pc = 0x1A1FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1FBCu;
    // 0x1a1fc0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A1FBCu, 0x1A1FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1FC4u;
label_1a1fc4:
    // 0x1a1fc4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1a1fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a1fc8: 0x6ba30017  ldl         $v1, 0x17($sp)
    ctx->pc = 0x1a1fc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a1fcc: 0x6fa30010  ldr         $v1, 0x10($sp)
    ctx->pc = 0x1a1fccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a1fd0: 0xb203007b  sdl         $v1, 0x7B($s0)
    ctx->pc = 0x1a1fd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 123); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a1fd4: 0xb6030074  sdr         $v1, 0x74($s0)
    ctx->pc = 0x1a1fd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 116); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a1fd8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a1fd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1fdc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a1fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1fe0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a1fe0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1fe4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a1fe4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1fe8: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A1FE8u;
    SET_GPR_U32(ctx, 31, 0x1A1FF0u);
    ctx->pc = 0x1A1FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1FE8u;
    // 0x1a1fec: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A1FE8u, 0x1A1FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1FF0u;
label_1a1ff0:
    // 0x1a1ff0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1a1ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a1ff4: 0x6ba30027  ldl         $v1, 0x27($sp)
    ctx->pc = 0x1a1ff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a1ff8: 0x6fa30020  ldr         $v1, 0x20($sp)
    ctx->pc = 0x1a1ff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a1ffc: 0xb2030083  sdl         $v1, 0x83($s0)
    ctx->pc = 0x1a1ffcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 131); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2000: 0xb603007c  sdr         $v1, 0x7C($s0)
    ctx->pc = 0x1a2000u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 124); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2004: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2008: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a2008u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a200c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a200cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2010: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a2010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2014: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A2014u;
    SET_GPR_U32(ctx, 31, 0x1A201Cu);
    ctx->pc = 0x1A2018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2014u;
    // 0x1a2018: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A2014u, 0x1A201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A201Cu;
label_1a201c:
    // 0x1a201c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1a201cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a2020: 0x6ba30037  ldl         $v1, 0x37($sp)
    ctx->pc = 0x1a2020u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a2024: 0x6fa30030  ldr         $v1, 0x30($sp)
    ctx->pc = 0x1a2024u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a2028: 0xb203008b  sdl         $v1, 0x8B($s0)
    ctx->pc = 0x1a2028u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 139); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a202c: 0xb6030084  sdr         $v1, 0x84($s0)
    ctx->pc = 0x1a202cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 132); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2030: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2034: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a2034u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2038: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a2038u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a203c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a203cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2040: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A2040u;
    SET_GPR_U32(ctx, 31, 0x1A2048u);
    ctx->pc = 0x1A2044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2040u;
    // 0x1a2044: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A2040u, 0x1A2048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2048u;
label_1a2048:
    // 0x1a2048: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1a2048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a204c: 0x6ba30047  ldl         $v1, 0x47($sp)
    ctx->pc = 0x1a204cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a2050: 0x6fa30040  ldr         $v1, 0x40($sp)
    ctx->pc = 0x1a2050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a2054: 0xb2030093  sdl         $v1, 0x93($s0)
    ctx->pc = 0x1a2054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 147); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2058: 0xb603008c  sdr         $v1, 0x8C($s0)
    ctx->pc = 0x1a2058u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 140); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a205c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a205cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2060: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a2060u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2064: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a2064u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2068: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a2068u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a206c: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A206Cu;
    SET_GPR_U32(ctx, 31, 0x1A2074u);
    ctx->pc = 0x1A2070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A206Cu;
    // 0x1a2070: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A206Cu, 0x1A2074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2074u;
label_1a2074:
    // 0x1a2074: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2078: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a2078u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a207c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a207cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2080: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1a2080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a2084: 0x6ba30057  ldl         $v1, 0x57($sp)
    ctx->pc = 0x1a2084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a2088: 0x6fa30050  ldr         $v1, 0x50($sp)
    ctx->pc = 0x1a2088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a208c: 0xb203009b  sdl         $v1, 0x9B($s0)
    ctx->pc = 0x1a208cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 155); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2090: 0xb6030094  sdr         $v1, 0x94($s0)
    ctx->pc = 0x1a2090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 148); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a2094: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a2094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2098: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A2098u;
    SET_GPR_U32(ctx, 31, 0x1A20A0u);
    ctx->pc = 0x1A209Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2098u;
    // 0x1a209c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A2098u, 0x1A20A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A20A0u;
label_1a20a0:
    // 0x1a20a0: 0x6ba30067  ldl         $v1, 0x67($sp)
    ctx->pc = 0x1a20a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a20a4: 0x6fa30060  ldr         $v1, 0x60($sp)
    ctx->pc = 0x1a20a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a20a8: 0xb20300a3  sdl         $v1, 0xA3($s0)
    ctx->pc = 0x1a20a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 163); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a20ac: 0xb603009c  sdr         $v1, 0x9C($s0)
    ctx->pc = 0x1a20acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 156); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a20b0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1a20b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a20b4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1a20b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a20b8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1a20b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a20bc: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1a20bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a20c0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1a20c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a20c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A20C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A20C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A20C4u;
        // 0x1a20c8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A20C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A20CCu;
    // 0x1a20cc: 0x0  nop
    ctx->pc = 0x1a20ccu;
    // NOP
    ctx->pc = 0x1a20d0u;
}
