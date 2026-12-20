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

// Function: func_001A3ED8
// Address: 0x1a3ed8 - 0x1a4188
void func_001A3ED8_0x1a3ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A3ED8_0x1a3ed8");
#endif

    switch (ctx->pc) {
        case 0x1a3f00u: goto label_1a3f00;
        case 0x1a3f1cu: goto label_1a3f1c;
        case 0x1a3f58u: goto label_1a3f58;
        case 0x1a3f94u: goto label_1a3f94;
        case 0x1a3fc0u: goto label_1a3fc0;
        case 0x1a3fecu: goto label_1a3fec;
        case 0x1a401cu: goto label_1a401c;
        case 0x1a4048u: goto label_1a4048;
        case 0x1a4080u: goto label_1a4080;
        case 0x1a40acu: goto label_1a40ac;
        case 0x1a40d8u: goto label_1a40d8;
        case 0x1a4104u: goto label_1a4104;
        case 0x1a4130u: goto label_1a4130;
        case 0x1a415cu: goto label_1a415c;
        default: break;
    }

    ctx->pc = 0x1a3ed8u;

    // 0x1a3ed8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1a3ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1a3edc: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x1a3edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x1a3ee0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a3ee0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ee4: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x1a3ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x1a3ee8: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x1a3ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x1a3eec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a3eecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ef0: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x1a3ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x1a3ef4: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x1a3ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x1a3ef8: 0xc06a62c  jal         func_1A98B0
    ctx->pc = 0x1A3EF8u;
    SET_GPR_U32(ctx, 31, 0x1A3F00u);
    ctx->pc = 0x1A3EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3EF8u;
    // 0x1a3efc: 0x30d3ffff  andi        $s3, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98B0u, 0x1A3EF8u, 0x1A3F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3F00u;
label_1a3f00:
    // 0x1a3f00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a3f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f08: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a3f08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f0c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a3f0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f10: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a3f10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3f14: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3F14u;
    SET_GPR_U32(ctx, 31, 0x1A3F1Cu);
    ctx->pc = 0x1A3F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3F14u;
    // 0x1a3f18: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3F14u, 0x1A3F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3F1Cu;
label_1a3f1c:
    // 0x1a3f1c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x1a3f1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x1a3f20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1a3f20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a3f24: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1a3f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a3f28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3f28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f2c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a3f2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f30: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1a3f30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a3f34: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a3f34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f38: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a3f38u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a3f3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f40: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x1a3f40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a3f44: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x1a3f44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a3f48: 0xb20300b7  sdl         $v1, 0xB7($s0)
    ctx->pc = 0x1a3f48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3f4c: 0xb60300b0  sdr         $v1, 0xB0($s0)
    ctx->pc = 0x1a3f4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3f50: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3F50u;
    SET_GPR_U32(ctx, 31, 0x1A3F58u);
    ctx->pc = 0x1A3F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3F50u;
    // 0x1a3f54: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3F50u, 0x1A3F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3F58u;
label_1a3f58:
    // 0x1a3f58: 0x3c01c479  lui         $at, 0xC479
    ctx->pc = 0x1a3f58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50297 << 16));
    // 0x1a3f5c: 0x3421c000  ori         $at, $at, 0xC000
    ctx->pc = 0x1a3f5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49152);
    // 0x1a3f60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1a3f60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a3f64: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1a3f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a3f68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f6c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a3f6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f70: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1a3f70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1a3f74: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a3f74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f78: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1a3f78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f7c: 0x6baa0017  ldl         $t2, 0x17($sp)
    ctx->pc = 0x1a3f7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1a3f80: 0x6faa0010  ldr         $t2, 0x10($sp)
    ctx->pc = 0x1a3f80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1a3f84: 0xb20a00bf  sdl         $t2, 0xBF($s0)
    ctx->pc = 0x1a3f84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 191); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3f88: 0xb60a00b8  sdr         $t2, 0xB8($s0)
    ctx->pc = 0x1a3f88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 184); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3f8c: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3F8Cu;
    SET_GPR_U32(ctx, 31, 0x1A3F94u);
    ctx->pc = 0x1A3F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3F8Cu;
    // 0x1a3f90: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3F8Cu, 0x1A3F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3F94u;
label_1a3f94:
    // 0x1a3f94: 0x6baa0027  ldl         $t2, 0x27($sp)
    ctx->pc = 0x1a3f94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1a3f98: 0x6faa0020  ldr         $t2, 0x20($sp)
    ctx->pc = 0x1a3f98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1a3f9c: 0xb20a00c7  sdl         $t2, 0xC7($s0)
    ctx->pc = 0x1a3f9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 199); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3fa0: 0xb60a00c0  sdr         $t2, 0xC0($s0)
    ctx->pc = 0x1a3fa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 192); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3fa4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1a3fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a3fa8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3fac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a3facu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3fb0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a3fb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3fb4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a3fb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3fb8: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3FB8u;
    SET_GPR_U32(ctx, 31, 0x1A3FC0u);
    ctx->pc = 0x1A3FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3FB8u;
    // 0x1a3fbc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3FB8u, 0x1A3FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3FC0u;
label_1a3fc0:
    // 0x1a3fc0: 0x6baa0037  ldl         $t2, 0x37($sp)
    ctx->pc = 0x1a3fc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1a3fc4: 0x6faa0030  ldr         $t2, 0x30($sp)
    ctx->pc = 0x1a3fc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1a3fc8: 0xb20a00cf  sdl         $t2, 0xCF($s0)
    ctx->pc = 0x1a3fc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 207); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3fcc: 0xb60a00c8  sdr         $t2, 0xC8($s0)
    ctx->pc = 0x1a3fccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 200); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3fd0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1a3fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a3fd4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a3fd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3fd8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3fdc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a3fdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3fe0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a3fe0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3fe4: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3FE4u;
    SET_GPR_U32(ctx, 31, 0x1A3FECu);
    ctx->pc = 0x1A3FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3FE4u;
    // 0x1a3fe8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3FE4u, 0x1A3FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3FECu;
label_1a3fec:
    // 0x1a3fec: 0x3c06fffe  lui         $a2, 0xFFFE
    ctx->pc = 0x1a3fecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65534 << 16));
    // 0x1a3ff0: 0x6baa0047  ldl         $t2, 0x47($sp)
    ctx->pc = 0x1a3ff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1a3ff4: 0x6faa0040  ldr         $t2, 0x40($sp)
    ctx->pc = 0x1a3ff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1a3ff8: 0xb20a00d7  sdl         $t2, 0xD7($s0)
    ctx->pc = 0x1a3ff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 215); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3ffc: 0xb60a00d0  sdr         $t2, 0xD0($s0)
    ctx->pc = 0x1a3ffcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 208); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a4000: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1a4000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a4004: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a4004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4008: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a4008u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a400c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a400cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4010: 0x34c67961  ori         $a2, $a2, 0x7961
    ctx->pc = 0x1a4010u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)31073);
    // 0x1a4014: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A4014u;
    SET_GPR_U32(ctx, 31, 0x1A401Cu);
    ctx->pc = 0x1A4018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4014u;
    // 0x1a4018: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A4014u, 0x1A401Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A401Cu;
label_1a401c:
    // 0x1a401c: 0x6baa0057  ldl         $t2, 0x57($sp)
    ctx->pc = 0x1a401cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1a4020: 0x6faa0050  ldr         $t2, 0x50($sp)
    ctx->pc = 0x1a4020u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1a4024: 0xb20a00df  sdl         $t2, 0xDF($s0)
    ctx->pc = 0x1a4024u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 223); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a4028: 0xb60a00d8  sdr         $t2, 0xD8($s0)
    ctx->pc = 0x1a4028u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 216); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a402c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1a402cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a4030: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a4030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4034: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a4034u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4038: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a4038u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a403c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a403cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4040: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A4040u;
    SET_GPR_U32(ctx, 31, 0x1A4048u);
    ctx->pc = 0x1A4044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4040u;
    // 0x1a4044: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A4040u, 0x1A4048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4048u;
label_1a4048:
    // 0x1a4048: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a4048u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a404c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1a404cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1a4050: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a4050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4054: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a4054u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4058: 0x440a0000  mfc1        $t2, $f0
    ctx->pc = 0x1a4058u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x1a405c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a405cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4060: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a4060u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4064: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x1a4064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4068: 0x6bab0067  ldl         $t3, 0x67($sp)
    ctx->pc = 0x1a4068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x1a406c: 0x6fab0060  ldr         $t3, 0x60($sp)
    ctx->pc = 0x1a406cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x1a4070: 0xb20b0073  sdl         $t3, 0x73($s0)
    ctx->pc = 0x1a4070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 115); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a4074: 0xb60b006c  sdr         $t3, 0x6C($s0)
    ctx->pc = 0x1a4074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 108); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a4078: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A4078u;
    SET_GPR_U32(ctx, 31, 0x1A4080u);
    ctx->pc = 0x1A407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4078u;
    // 0x1a407c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A4078u, 0x1A4080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4080u;
label_1a4080:
    // 0x1a4080: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1a4080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1a4084: 0x6bab0077  ldl         $t3, 0x77($sp)
    ctx->pc = 0x1a4084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x1a4088: 0x6fab0070  ldr         $t3, 0x70($sp)
    ctx->pc = 0x1a4088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x1a408c: 0xb20b007b  sdl         $t3, 0x7B($s0)
    ctx->pc = 0x1a408cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 123); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a4090: 0xb60b0074  sdr         $t3, 0x74($s0)
    ctx->pc = 0x1a4090u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 116); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a4094: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a4094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4098: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a4098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a409c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a409cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40a0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a40a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40a4: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A40A4u;
    SET_GPR_U32(ctx, 31, 0x1A40ACu);
    ctx->pc = 0x1A40A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A40A4u;
    // 0x1a40a8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A40A4u, 0x1A40ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A40ACu;
label_1a40ac:
    // 0x1a40ac: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1a40acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a40b0: 0x6bab0087  ldl         $t3, 0x87($sp)
    ctx->pc = 0x1a40b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x1a40b4: 0x6fab0080  ldr         $t3, 0x80($sp)
    ctx->pc = 0x1a40b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x1a40b8: 0xb20b0083  sdl         $t3, 0x83($s0)
    ctx->pc = 0x1a40b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 131); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a40bc: 0xb60b007c  sdr         $t3, 0x7C($s0)
    ctx->pc = 0x1a40bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 124); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a40c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a40c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40c4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a40c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40c8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a40c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40cc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a40ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a40d0: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A40D0u;
    SET_GPR_U32(ctx, 31, 0x1A40D8u);
    ctx->pc = 0x1A40D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A40D0u;
    // 0x1a40d4: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A40D0u, 0x1A40D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A40D8u;
label_1a40d8:
    // 0x1a40d8: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a40d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a40dc: 0x6bab0097  ldl         $t3, 0x97($sp)
    ctx->pc = 0x1a40dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x1a40e0: 0x6fab0090  ldr         $t3, 0x90($sp)
    ctx->pc = 0x1a40e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x1a40e4: 0xb20b008b  sdl         $t3, 0x8B($s0)
    ctx->pc = 0x1a40e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 139); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a40e8: 0xb60b0084  sdr         $t3, 0x84($s0)
    ctx->pc = 0x1a40e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 132); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a40ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a40ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40f0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a40f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40f4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a40f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a40f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40fc: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A40FCu;
    SET_GPR_U32(ctx, 31, 0x1A4104u);
    ctx->pc = 0x1A4100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A40FCu;
    // 0x1a4100: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A40FCu, 0x1A4104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4104u;
label_1a4104:
    // 0x1a4104: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1a4104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1a4108: 0x6bab00a7  ldl         $t3, 0xA7($sp)
    ctx->pc = 0x1a4108u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x1a410c: 0x6fab00a0  ldr         $t3, 0xA0($sp)
    ctx->pc = 0x1a410cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x1a4110: 0xb20b0093  sdl         $t3, 0x93($s0)
    ctx->pc = 0x1a4110u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 147); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a4114: 0xb60b008c  sdr         $t3, 0x8C($s0)
    ctx->pc = 0x1a4114u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 140); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a4118: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a4118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a411c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a411cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4120: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a4120u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4124: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a4124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4128: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A4128u;
    SET_GPR_U32(ctx, 31, 0x1A4130u);
    ctx->pc = 0x1A412Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4128u;
    // 0x1a412c: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A4128u, 0x1A4130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4130u;
label_1a4130:
    // 0x1a4130: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a4130u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4134: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1a4134u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4138: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1a4138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1a413c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a413cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4140: 0x6bab00b7  ldl         $t3, 0xB7($sp)
    ctx->pc = 0x1a4140u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x1a4144: 0x6fab00b0  ldr         $t3, 0xB0($sp)
    ctx->pc = 0x1a4144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x1a4148: 0xb20b009b  sdl         $t3, 0x9B($s0)
    ctx->pc = 0x1a4148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 155); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a414c: 0xb60b0094  sdr         $t3, 0x94($s0)
    ctx->pc = 0x1a414cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 148); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a4150: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a4150u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4154: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A4154u;
    SET_GPR_U32(ctx, 31, 0x1A415Cu);
    ctx->pc = 0x1A4158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4154u;
    // 0x1a4158: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A4154u, 0x1A415Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A415Cu;
label_1a415c:
    // 0x1a415c: 0x6bab00c7  ldl         $t3, 0xC7($sp)
    ctx->pc = 0x1a415cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 199); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x1a4160: 0x6fab00c0  ldr         $t3, 0xC0($sp)
    ctx->pc = 0x1a4160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 192); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x1a4164: 0xb20b00a3  sdl         $t3, 0xA3($s0)
    ctx->pc = 0x1a4164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 163); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a4168: 0xb60b009c  sdr         $t3, 0x9C($s0)
    ctx->pc = 0x1a4168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 156); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a416c: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x1a416cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1a4170: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x1a4170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a4174: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x1a4174u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a4178: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x1a4178u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1a417c: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x1a417cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a4180: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4180u;
        // 0x1a4184: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4188u;
}
