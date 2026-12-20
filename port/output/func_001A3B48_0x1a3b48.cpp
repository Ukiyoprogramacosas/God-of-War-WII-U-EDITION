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

// Function: func_001A3B48
// Address: 0x1a3b48 - 0x1a3e70
void func_001A3B48_0x1a3b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A3B48_0x1a3b48");
#endif

    switch (ctx->pc) {
        case 0x1a3b6cu: goto label_1a3b6c;
        case 0x1a3b88u: goto label_1a3b88;
        case 0x1a3bb4u: goto label_1a3bb4;
        case 0x1a3be0u: goto label_1a3be0;
        case 0x1a3c0cu: goto label_1a3c0c;
        case 0x1a3c38u: goto label_1a3c38;
        case 0x1a3c64u: goto label_1a3c64;
        case 0x1a3c90u: goto label_1a3c90;
        case 0x1a3cbcu: goto label_1a3cbc;
        case 0x1a3ce8u: goto label_1a3ce8;
        case 0x1a3d14u: goto label_1a3d14;
        case 0x1a3d40u: goto label_1a3d40;
        case 0x1a3d6cu: goto label_1a3d6c;
        case 0x1a3d98u: goto label_1a3d98;
        case 0x1a3dc4u: goto label_1a3dc4;
        case 0x1a3df0u: goto label_1a3df0;
        case 0x1a3e1cu: goto label_1a3e1c;
        case 0x1a3e48u: goto label_1a3e48;
        default: break;
    }

    ctx->pc = 0x1a3b48u;

    // 0x1a3b48: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1a3b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1a3b4c: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x1a3b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x1a3b50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a3b50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3b54: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x1a3b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x1a3b58: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x1a3b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x1a3b5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a3b5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3b60: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x1a3b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x1a3b64: 0xc06a62c  jal         func_1A98B0
    ctx->pc = 0x1A3B64u;
    SET_GPR_U32(ctx, 31, 0x1A3B6Cu);
    ctx->pc = 0x1A3B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3B64u;
    // 0x1a3b68: 0x30d2ffff  andi        $s2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98B0u, 0x1A3B64u, 0x1A3B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3B6Cu;
label_1a3b6c:
    // 0x1a3b6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a3b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3b70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3b74: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3b74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3b78: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3b78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3b7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3b7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3b80: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3B80u;
    SET_GPR_U32(ctx, 31, 0x1A3B88u);
    ctx->pc = 0x1A3B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3B80u;
    // 0x1a3b84: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3B80u, 0x1A3B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3B88u;
label_1a3b88:
    // 0x1a3b88: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1a3b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a3b8c: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x1a3b8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3b90: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x1a3b90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3b94: 0xb20200b7  sdl         $v0, 0xB7($s0)
    ctx->pc = 0x1a3b94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3b98: 0xb60200b0  sdr         $v0, 0xB0($s0)
    ctx->pc = 0x1a3b98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3b9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ba0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3ba0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ba4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3ba4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ba8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3ba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3bac: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3BACu;
    SET_GPR_U32(ctx, 31, 0x1A3BB4u);
    ctx->pc = 0x1A3BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3BACu;
    // 0x1a3bb0: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3BACu, 0x1A3BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3BB4u;
label_1a3bb4:
    // 0x1a3bb4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1a3bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a3bb8: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x1a3bb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3bbc: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x1a3bbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3bc0: 0xb20200bf  sdl         $v0, 0xBF($s0)
    ctx->pc = 0x1a3bc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 191); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3bc4: 0xb60200b8  sdr         $v0, 0xB8($s0)
    ctx->pc = 0x1a3bc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 184); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3bc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3bcc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3bccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3bd0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3bd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3bd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3bd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3bd8: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3BD8u;
    SET_GPR_U32(ctx, 31, 0x1A3BE0u);
    ctx->pc = 0x1A3BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3BD8u;
    // 0x1a3bdc: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3BD8u, 0x1A3BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3BE0u;
label_1a3be0:
    // 0x1a3be0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1a3be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a3be4: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x1a3be4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3be8: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x1a3be8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3bec: 0xb20200c7  sdl         $v0, 0xC7($s0)
    ctx->pc = 0x1a3becu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 199); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3bf0: 0xb60200c0  sdr         $v0, 0xC0($s0)
    ctx->pc = 0x1a3bf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 192); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3bf4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3bf8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3bf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3bfc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3bfcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c04: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3C04u;
    SET_GPR_U32(ctx, 31, 0x1A3C0Cu);
    ctx->pc = 0x1A3C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3C04u;
    // 0x1a3c08: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3C04u, 0x1A3C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3C0Cu;
label_1a3c0c:
    // 0x1a3c0c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1a3c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a3c10: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x1a3c10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3c14: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x1a3c14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3c18: 0xb20200cf  sdl         $v0, 0xCF($s0)
    ctx->pc = 0x1a3c18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 207); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3c1c: 0xb60200c8  sdr         $v0, 0xC8($s0)
    ctx->pc = 0x1a3c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 200); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3c20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c24: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3c24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c28: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3c28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3c2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c30: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3C30u;
    SET_GPR_U32(ctx, 31, 0x1A3C38u);
    ctx->pc = 0x1A3C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3C30u;
    // 0x1a3c34: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3C30u, 0x1A3C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3C38u;
label_1a3c38:
    // 0x1a3c38: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1a3c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a3c3c: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x1a3c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3c40: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x1a3c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3c44: 0xb20200d7  sdl         $v0, 0xD7($s0)
    ctx->pc = 0x1a3c44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 215); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3c48: 0xb60200d0  sdr         $v0, 0xD0($s0)
    ctx->pc = 0x1a3c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 208); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3c4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c50: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3c50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c54: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3c54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3c58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c5c: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3C5Cu;
    SET_GPR_U32(ctx, 31, 0x1A3C64u);
    ctx->pc = 0x1A3C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3C5Cu;
    // 0x1a3c60: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3C5Cu, 0x1A3C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3C64u;
label_1a3c64:
    // 0x1a3c64: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1a3c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a3c68: 0x6ba20057  ldl         $v0, 0x57($sp)
    ctx->pc = 0x1a3c68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3c6c: 0x6fa20050  ldr         $v0, 0x50($sp)
    ctx->pc = 0x1a3c6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3c70: 0xb20200df  sdl         $v0, 0xDF($s0)
    ctx->pc = 0x1a3c70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 223); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3c74: 0xb60200d8  sdr         $v0, 0xD8($s0)
    ctx->pc = 0x1a3c74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 216); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3c78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3c78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c7c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3c7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c80: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3c80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3c84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3c88: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3C88u;
    SET_GPR_U32(ctx, 31, 0x1A3C90u);
    ctx->pc = 0x1A3C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3C88u;
    // 0x1a3c8c: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3C88u, 0x1A3C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3C90u;
label_1a3c90:
    // 0x1a3c90: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1a3c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1a3c94: 0x6ba20067  ldl         $v0, 0x67($sp)
    ctx->pc = 0x1a3c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3c98: 0x6fa20060  ldr         $v0, 0x60($sp)
    ctx->pc = 0x1a3c98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3c9c: 0xb20200e7  sdl         $v0, 0xE7($s0)
    ctx->pc = 0x1a3c9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3ca0: 0xb60200e0  sdr         $v0, 0xE0($s0)
    ctx->pc = 0x1a3ca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3ca4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3ca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ca8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3ca8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3cac: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3cacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3cb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3cb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3cb4: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3CB4u;
    SET_GPR_U32(ctx, 31, 0x1A3CBCu);
    ctx->pc = 0x1A3CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3CB4u;
    // 0x1a3cb8: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3CB4u, 0x1A3CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3CBCu;
label_1a3cbc:
    // 0x1a3cbc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1a3cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1a3cc0: 0x6ba20077  ldl         $v0, 0x77($sp)
    ctx->pc = 0x1a3cc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3cc4: 0x6fa20070  ldr         $v0, 0x70($sp)
    ctx->pc = 0x1a3cc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3cc8: 0xb20200ef  sdl         $v0, 0xEF($s0)
    ctx->pc = 0x1a3cc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 239); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3ccc: 0xb60200e8  sdr         $v0, 0xE8($s0)
    ctx->pc = 0x1a3cccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 232); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3cd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3cd4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3cd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3cd8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3cd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3cdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3cdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ce0: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3CE0u;
    SET_GPR_U32(ctx, 31, 0x1A3CE8u);
    ctx->pc = 0x1A3CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3CE0u;
    // 0x1a3ce4: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3CE0u, 0x1A3CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3CE8u;
label_1a3ce8:
    // 0x1a3ce8: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1a3ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a3cec: 0x6ba20087  ldl         $v0, 0x87($sp)
    ctx->pc = 0x1a3cecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3cf0: 0x6fa20080  ldr         $v0, 0x80($sp)
    ctx->pc = 0x1a3cf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3cf4: 0xb20200f7  sdl         $v0, 0xF7($s0)
    ctx->pc = 0x1a3cf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 247); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3cf8: 0xb60200f0  sdr         $v0, 0xF0($s0)
    ctx->pc = 0x1a3cf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 240); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3cfc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3cfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d00: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3d00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d04: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3d04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d0c: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3D0Cu;
    SET_GPR_U32(ctx, 31, 0x1A3D14u);
    ctx->pc = 0x1A3D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3D0Cu;
    // 0x1a3d10: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3D0Cu, 0x1A3D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3D14u;
label_1a3d14:
    // 0x1a3d14: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a3d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a3d18: 0x6ba20097  ldl         $v0, 0x97($sp)
    ctx->pc = 0x1a3d18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3d1c: 0x6fa20090  ldr         $v0, 0x90($sp)
    ctx->pc = 0x1a3d1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3d20: 0xb20200ff  sdl         $v0, 0xFF($s0)
    ctx->pc = 0x1a3d20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 255); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3d24: 0xb60200f8  sdr         $v0, 0xF8($s0)
    ctx->pc = 0x1a3d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 248); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3d28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d2c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3d2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d30: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3d30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3d34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d38: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3D38u;
    SET_GPR_U32(ctx, 31, 0x1A3D40u);
    ctx->pc = 0x1A3D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3D38u;
    // 0x1a3d3c: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3D38u, 0x1A3D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3D40u;
label_1a3d40:
    // 0x1a3d40: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1a3d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1a3d44: 0x6ba200a7  ldl         $v0, 0xA7($sp)
    ctx->pc = 0x1a3d44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3d48: 0x6fa200a0  ldr         $v0, 0xA0($sp)
    ctx->pc = 0x1a3d48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3d4c: 0xb2020107  sdl         $v0, 0x107($s0)
    ctx->pc = 0x1a3d4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 263); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3d50: 0xb6020100  sdr         $v0, 0x100($s0)
    ctx->pc = 0x1a3d50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 256); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3d54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d58: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3d58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d5c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3d5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3d60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d64: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3D64u;
    SET_GPR_U32(ctx, 31, 0x1A3D6Cu);
    ctx->pc = 0x1A3D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3D64u;
    // 0x1a3d68: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3D64u, 0x1A3D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3D6Cu;
label_1a3d6c:
    // 0x1a3d6c: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1a3d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1a3d70: 0x6ba200b7  ldl         $v0, 0xB7($sp)
    ctx->pc = 0x1a3d70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3d74: 0x6fa200b0  ldr         $v0, 0xB0($sp)
    ctx->pc = 0x1a3d74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3d78: 0xb202010f  sdl         $v0, 0x10F($s0)
    ctx->pc = 0x1a3d78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 271); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3d7c: 0xb6020108  sdr         $v0, 0x108($s0)
    ctx->pc = 0x1a3d7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 264); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3d80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d84: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3d84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d88: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3d88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3d8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d90: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3D90u;
    SET_GPR_U32(ctx, 31, 0x1A3D98u);
    ctx->pc = 0x1A3D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3D90u;
    // 0x1a3d94: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3D90u, 0x1A3D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3D98u;
label_1a3d98:
    // 0x1a3d98: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1a3d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1a3d9c: 0x6ba200c7  ldl         $v0, 0xC7($sp)
    ctx->pc = 0x1a3d9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 199); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3da0: 0x6fa200c0  ldr         $v0, 0xC0($sp)
    ctx->pc = 0x1a3da0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 192); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3da4: 0xb2020117  sdl         $v0, 0x117($s0)
    ctx->pc = 0x1a3da4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 279); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3da8: 0xb6020110  sdr         $v0, 0x110($s0)
    ctx->pc = 0x1a3da8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 272); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3dac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3db0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3db0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3db4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3db4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3db8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3db8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3dbc: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3DBCu;
    SET_GPR_U32(ctx, 31, 0x1A3DC4u);
    ctx->pc = 0x1A3DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3DBCu;
    // 0x1a3dc0: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3DBCu, 0x1A3DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3DC4u;
label_1a3dc4:
    // 0x1a3dc4: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1a3dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1a3dc8: 0x6ba200d7  ldl         $v0, 0xD7($sp)
    ctx->pc = 0x1a3dc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 215); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3dcc: 0x6fa200d0  ldr         $v0, 0xD0($sp)
    ctx->pc = 0x1a3dccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 208); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3dd0: 0xb202011f  sdl         $v0, 0x11F($s0)
    ctx->pc = 0x1a3dd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 287); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3dd4: 0xb6020118  sdr         $v0, 0x118($s0)
    ctx->pc = 0x1a3dd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 280); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3dd8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3dd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ddc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3ddcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3de0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3de0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3de4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3de4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3de8: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3DE8u;
    SET_GPR_U32(ctx, 31, 0x1A3DF0u);
    ctx->pc = 0x1A3DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3DE8u;
    // 0x1a3dec: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3DE8u, 0x1A3DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3DF0u;
label_1a3df0:
    // 0x1a3df0: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1a3df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1a3df4: 0x6ba200e7  ldl         $v0, 0xE7($sp)
    ctx->pc = 0x1a3df4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3df8: 0x6fa200e0  ldr         $v0, 0xE0($sp)
    ctx->pc = 0x1a3df8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3dfc: 0xb2020127  sdl         $v0, 0x127($s0)
    ctx->pc = 0x1a3dfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 295); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3e00: 0xb6020120  sdr         $v0, 0x120($s0)
    ctx->pc = 0x1a3e00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 288); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3e04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3e04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e08: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3e08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e0c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3e0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3e10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e14: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3E14u;
    SET_GPR_U32(ctx, 31, 0x1A3E1Cu);
    ctx->pc = 0x1A3E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3E14u;
    // 0x1a3e18: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3E14u, 0x1A3E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E1Cu;
label_1a3e1c:
    // 0x1a3e1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3e1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e20: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3e20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e24: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3e24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e28: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1a3e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1a3e2c: 0x6ba200f7  ldl         $v0, 0xF7($sp)
    ctx->pc = 0x1a3e2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 247); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3e30: 0x6fa200f0  ldr         $v0, 0xF0($sp)
    ctx->pc = 0x1a3e30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 240); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3e34: 0xb202012f  sdl         $v0, 0x12F($s0)
    ctx->pc = 0x1a3e34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 303); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3e38: 0xb6020128  sdr         $v0, 0x128($s0)
    ctx->pc = 0x1a3e38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 296); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3e3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3e3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e40: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3E40u;
    SET_GPR_U32(ctx, 31, 0x1A3E48u);
    ctx->pc = 0x1A3E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3E40u;
    // 0x1a3e44: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3E40u, 0x1A3E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E48u;
label_1a3e48:
    // 0x1a3e48: 0x6ba20107  ldl         $v0, 0x107($sp)
    ctx->pc = 0x1a3e48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 263); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3e4c: 0x6fa20100  ldr         $v0, 0x100($sp)
    ctx->pc = 0x1a3e4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 256); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3e50: 0xb2020137  sdl         $v0, 0x137($s0)
    ctx->pc = 0x1a3e50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 311); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3e54: 0xb6020130  sdr         $v0, 0x130($s0)
    ctx->pc = 0x1a3e54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 304); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3e58: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x1a3e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1a3e5c: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x1a3e5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1a3e60: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x1a3e60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1a3e64: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x1a3e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1a3e68: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3E68u;
        // 0x1a3e6c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3E70u;
}
