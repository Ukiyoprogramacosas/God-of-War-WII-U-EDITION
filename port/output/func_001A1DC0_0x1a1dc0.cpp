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

// Function: func_001A1DC0
// Address: 0x1a1dc0 - 0x1a1f48
void func_001A1DC0_0x1a1dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A1DC0_0x1a1dc0");
#endif

    switch (ctx->pc) {
        case 0x1a1de8u: goto label_1a1de8;
        case 0x1a1e04u: goto label_1a1e04;
        case 0x1a1e3cu: goto label_1a1e3c;
        case 0x1a1e68u: goto label_1a1e68;
        case 0x1a1e94u: goto label_1a1e94;
        case 0x1a1ec0u: goto label_1a1ec0;
        case 0x1a1eecu: goto label_1a1eec;
        case 0x1a1f18u: goto label_1a1f18;
        default: break;
    }

    ctx->pc = 0x1a1dc0u;

    // 0x1a1dc0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1a1dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1a1dc4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1a1dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1a1dc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a1dc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1dcc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1a1dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1a1dd0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1a1dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x1a1dd4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a1dd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1dd8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1a1dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1a1ddc: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1a1ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1a1de0: 0xc06a62c  jal         func_1A98B0
    ctx->pc = 0x1A1DE0u;
    SET_GPR_U32(ctx, 31, 0x1A1DE8u);
    ctx->pc = 0x1A1DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1DE0u;
    // 0x1a1de4: 0x30d3ffff  andi        $s3, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98B0u, 0x1A1DE0u, 0x1A1DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1DE8u;
label_1a1de8:
    // 0x1a1de8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a1de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1dec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a1decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1df0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a1df0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1df4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a1df4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1df8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a1df8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1dfc: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A1DFCu;
    SET_GPR_U32(ctx, 31, 0x1A1E04u);
    ctx->pc = 0x1A1E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1DFCu;
    // 0x1a1e00: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A1DFCu, 0x1A1E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1E04u;
label_1a1e04:
    // 0x1a1e04: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a1e04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1e08: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1a1e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a1e0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a1e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1e10: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a1e10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1e14: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1a1e14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a1e18: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a1e18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1e1c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a1e1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1e20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a1e20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1e24: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x1a1e24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a1e28: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x1a1e28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a1e2c: 0xb2030073  sdl         $v1, 0x73($s0)
    ctx->pc = 0x1a1e2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 115); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a1e30: 0xb603006c  sdr         $v1, 0x6C($s0)
    ctx->pc = 0x1a1e30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 108); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a1e34: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A1E34u;
    SET_GPR_U32(ctx, 31, 0x1A1E3Cu);
    ctx->pc = 0x1A1E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1E34u;
    // 0x1a1e38: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A1E34u, 0x1A1E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1E3Cu;
label_1a1e3c:
    // 0x1a1e3c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1a1e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a1e40: 0x6ba30017  ldl         $v1, 0x17($sp)
    ctx->pc = 0x1a1e40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a1e44: 0x6fa30010  ldr         $v1, 0x10($sp)
    ctx->pc = 0x1a1e44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a1e48: 0xb203007b  sdl         $v1, 0x7B($s0)
    ctx->pc = 0x1a1e48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 123); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a1e4c: 0xb6030074  sdr         $v1, 0x74($s0)
    ctx->pc = 0x1a1e4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 116); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a1e50: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a1e50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1e54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a1e54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1e58: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a1e58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1e5c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a1e5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1e60: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A1E60u;
    SET_GPR_U32(ctx, 31, 0x1A1E68u);
    ctx->pc = 0x1A1E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1E60u;
    // 0x1a1e64: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A1E60u, 0x1A1E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1E68u;
label_1a1e68:
    // 0x1a1e68: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1a1e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a1e6c: 0x6ba30027  ldl         $v1, 0x27($sp)
    ctx->pc = 0x1a1e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a1e70: 0x6fa30020  ldr         $v1, 0x20($sp)
    ctx->pc = 0x1a1e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a1e74: 0xb2030083  sdl         $v1, 0x83($s0)
    ctx->pc = 0x1a1e74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 131); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a1e78: 0xb603007c  sdr         $v1, 0x7C($s0)
    ctx->pc = 0x1a1e78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 124); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a1e7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a1e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1e80: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a1e80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1e84: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a1e84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1e88: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a1e88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1e8c: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A1E8Cu;
    SET_GPR_U32(ctx, 31, 0x1A1E94u);
    ctx->pc = 0x1A1E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1E8Cu;
    // 0x1a1e90: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A1E8Cu, 0x1A1E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1E94u;
label_1a1e94:
    // 0x1a1e94: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1a1e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a1e98: 0x6ba30037  ldl         $v1, 0x37($sp)
    ctx->pc = 0x1a1e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a1e9c: 0x6fa30030  ldr         $v1, 0x30($sp)
    ctx->pc = 0x1a1e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a1ea0: 0xb203008b  sdl         $v1, 0x8B($s0)
    ctx->pc = 0x1a1ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 139); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a1ea4: 0xb6030084  sdr         $v1, 0x84($s0)
    ctx->pc = 0x1a1ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 132); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a1ea8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a1ea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1eac: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a1eacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1eb0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a1eb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1eb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a1eb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1eb8: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A1EB8u;
    SET_GPR_U32(ctx, 31, 0x1A1EC0u);
    ctx->pc = 0x1A1EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1EB8u;
    // 0x1a1ebc: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A1EB8u, 0x1A1EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1EC0u;
label_1a1ec0:
    // 0x1a1ec0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1a1ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a1ec4: 0x6ba30047  ldl         $v1, 0x47($sp)
    ctx->pc = 0x1a1ec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a1ec8: 0x6fa30040  ldr         $v1, 0x40($sp)
    ctx->pc = 0x1a1ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a1ecc: 0xb2030093  sdl         $v1, 0x93($s0)
    ctx->pc = 0x1a1eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 147); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a1ed0: 0xb603008c  sdr         $v1, 0x8C($s0)
    ctx->pc = 0x1a1ed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 140); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a1ed4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a1ed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1ed8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a1ed8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1edc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a1edcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1ee0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a1ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1ee4: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A1EE4u;
    SET_GPR_U32(ctx, 31, 0x1A1EECu);
    ctx->pc = 0x1A1EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1EE4u;
    // 0x1a1ee8: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A1EE4u, 0x1A1EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1EECu;
label_1a1eec:
    // 0x1a1eec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a1eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1ef0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a1ef0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1ef4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a1ef4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1ef8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1a1ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a1efc: 0x6ba30057  ldl         $v1, 0x57($sp)
    ctx->pc = 0x1a1efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a1f00: 0x6fa30050  ldr         $v1, 0x50($sp)
    ctx->pc = 0x1a1f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a1f04: 0xb203009b  sdl         $v1, 0x9B($s0)
    ctx->pc = 0x1a1f04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 155); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a1f08: 0xb6030094  sdr         $v1, 0x94($s0)
    ctx->pc = 0x1a1f08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 148); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a1f0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a1f0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1f10: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A1F10u;
    SET_GPR_U32(ctx, 31, 0x1A1F18u);
    ctx->pc = 0x1A1F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1F10u;
    // 0x1a1f14: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A1F10u, 0x1A1F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1F18u;
label_1a1f18:
    // 0x1a1f18: 0x6ba30067  ldl         $v1, 0x67($sp)
    ctx->pc = 0x1a1f18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a1f1c: 0x6fa30060  ldr         $v1, 0x60($sp)
    ctx->pc = 0x1a1f1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a1f20: 0xb20300a3  sdl         $v1, 0xA3($s0)
    ctx->pc = 0x1a1f20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 163); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a1f24: 0xb603009c  sdr         $v1, 0x9C($s0)
    ctx->pc = 0x1a1f24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 156); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a1f28: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1a1f28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a1f2c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1a1f2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a1f30: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1a1f30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a1f34: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1a1f34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a1f38: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1a1f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a1f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1F3Cu;
        // 0x1a1f40: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1F44u;
    // 0x1a1f44: 0x0  nop
    ctx->pc = 0x1a1f44u;
    // NOP
    ctx->pc = 0x1a1f48u;
}
