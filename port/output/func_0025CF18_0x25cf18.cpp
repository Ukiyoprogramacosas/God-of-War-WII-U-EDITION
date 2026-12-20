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

// Function: func_0025CF18
// Address: 0x25cf18 - 0x25d058
void func_0025CF18_0x25cf18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025CF18_0x25cf18");
#endif

    switch (ctx->pc) {
        case 0x25cf30u: goto label_25cf30;
        case 0x25cf40u: goto label_25cf40;
        case 0x25cf54u: goto label_25cf54;
        case 0x25cf80u: goto label_25cf80;
        case 0x25cfd8u: goto label_25cfd8;
        default: break;
    }

    ctx->pc = 0x25cf18u;

    // 0x25cf18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25cf18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25cf1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25cf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25cf20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25cf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25cf24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25cf24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25cf28: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25CF28u;
    SET_GPR_U32(ctx, 31, 0x25CF30u);
    ctx->pc = 0x25CF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CF28u;
    // 0x25cf2c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25CF28u, 0x25CF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CF30u;
label_25cf30:
    // 0x25cf30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25cf30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cf34: 0x24050074  addiu       $a1, $zero, 0x74
    ctx->pc = 0x25cf34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x25cf38: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x25CF38u;
    SET_GPR_U32(ctx, 31, 0x25CF40u);
    ctx->pc = 0x25CF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CF38u;
    // 0x25cf3c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x25CF38u, 0x25CF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CF40u;
label_25cf40:
    // 0x25cf40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25cf40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cf44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25cf44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cf48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25cf48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cf4c: 0xc04bfb8  jal         func_12FEE0
    ctx->pc = 0x25CF4Cu;
    SET_GPR_U32(ctx, 31, 0x25CF54u);
    ctx->pc = 0x25CF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CF4Cu;
    // 0x25cf50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FEE0u, 0x25CF4Cu, 0x25CF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CF54u;
label_25cf54:
    // 0x25cf54: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x25cf54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x25cf58: 0x26260018  addiu       $a2, $s1, 0x18
    ctx->pc = 0x25cf58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x25cf5c: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x25cf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x25cf60: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x25cf60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x25cf64: 0x861025  or          $v0, $a0, $a2
    ctx->pc = 0x25cf64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x25cf68: 0x8e030054  lw          $v1, 0x54($s0)
    ctx->pc = 0x25cf68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x25cf6c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x25cf6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x25cf70: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x25CF70u;
    {
        const bool branch_taken_0x25cf70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CF70u;
        // 0x25cf74: 0xae230014  sw          $v1, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cf70) {
            ctx->pc = 0x25CFD4u;
            goto label_25cfd4;
        }
    }
    ctx->pc = 0x25CF78u;
    // 0x25cf78: 0x26050098  addiu       $a1, $s0, 0x98
    ctx->pc = 0x25cf78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 152));
    // 0x25cf7c: 0x0  nop
    ctx->pc = 0x25cf7cu;
    // NOP
label_25cf80:
    // 0x25cf80: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x25cf80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x25cf84: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x25cf84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x25cf88: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x25cf88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x25cf8c: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x25cf8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x25cf90: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x25cf90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x25cf94: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x25cf94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x25cf98: 0x6888001f  ldl         $t0, 0x1F($a0)
    ctx->pc = 0x25cf98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x25cf9c: 0x6c880018  ldr         $t0, 0x18($a0)
    ctx->pc = 0x25cf9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x25cfa0: 0xb0c20007  sdl         $v0, 0x7($a2)
    ctx->pc = 0x25cfa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25cfa4: 0xb4c20000  sdr         $v0, 0x0($a2)
    ctx->pc = 0x25cfa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25cfa8: 0xb0c3000f  sdl         $v1, 0xF($a2)
    ctx->pc = 0x25cfa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25cfac: 0xb4c30008  sdr         $v1, 0x8($a2)
    ctx->pc = 0x25cfacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25cfb0: 0xb0c70017  sdl         $a3, 0x17($a2)
    ctx->pc = 0x25cfb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25cfb4: 0xb4c70010  sdr         $a3, 0x10($a2)
    ctx->pc = 0x25cfb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25cfb8: 0xb0c8001f  sdl         $t0, 0x1F($a2)
    ctx->pc = 0x25cfb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25cfbc: 0xb4c80018  sdr         $t0, 0x18($a2)
    ctx->pc = 0x25cfbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25cfc0: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x25cfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x25cfc4: 0x1485ffee  bne         $a0, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x25CFC4u;
    {
        const bool branch_taken_0x25cfc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x25CFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CFC4u;
        // 0x25cfc8: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cfc4) {
            ctx->pc = 0x25CF80u;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_25cf80;
        }
    }
    ctx->pc = 0x25CFCCu;
    // 0x25cfcc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x25CFCCu;
    {
        const bool branch_taken_0x25cfcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CFCCu;
        // 0x25cfd0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cfcc) {
            ctx->pc = 0x25D008u;
            goto label_25d008;
        }
    }
    ctx->pc = 0x25CFD4u;
label_25cfd4:
    // 0x25cfd4: 0x26050098  addiu       $a1, $s0, 0x98
    ctx->pc = 0x25cfd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 152));
label_25cfd8:
    // 0x25cfd8: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x25cfd8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25cfdc: 0xdc830008  ld          $v1, 0x8($a0)
    ctx->pc = 0x25cfdcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25cfe0: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x25cfe0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x25cfe4: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x25cfe4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x25cfe8: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x25cfe8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x25cfec: 0xfcc30008  sd          $v1, 0x8($a2)
    ctx->pc = 0x25cfecu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 3));
    // 0x25cff0: 0xfcc70010  sd          $a3, 0x10($a2)
    ctx->pc = 0x25cff0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 7));
    // 0x25cff4: 0xfcc80018  sd          $t0, 0x18($a2)
    ctx->pc = 0x25cff4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 8));
    // 0x25cff8: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x25cff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x25cffc: 0x1485fff6  bne         $a0, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x25CFFCu;
    {
        const bool branch_taken_0x25cffc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x25D000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CFFCu;
        // 0x25d000: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cffc) {
            ctx->pc = 0x25CFD8u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_25cfd8;
        }
    }
    ctx->pc = 0x25D004u;
    // 0x25d004: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x25d004u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25d008:
    // 0x25d008: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x25d008u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x25d00c: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x25d00cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x25d010: 0x6885000f  ldl         $a1, 0xF($a0)
    ctx->pc = 0x25d010u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x25d014: 0x6c850008  ldr         $a1, 0x8($a0)
    ctx->pc = 0x25d014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x25d018: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x25d018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x25d01c: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x25d01cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x25d020: 0x8c880018  lw          $t0, 0x18($a0)
    ctx->pc = 0x25d020u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x25d024: 0xb0c30007  sdl         $v1, 0x7($a2)
    ctx->pc = 0x25d024u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25d028: 0xb4c30000  sdr         $v1, 0x0($a2)
    ctx->pc = 0x25d028u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25d02c: 0xb0c5000f  sdl         $a1, 0xF($a2)
    ctx->pc = 0x25d02cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25d030: 0xb4c50008  sdr         $a1, 0x8($a2)
    ctx->pc = 0x25d030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25d034: 0xb0c70017  sdl         $a3, 0x17($a2)
    ctx->pc = 0x25d034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25d038: 0xb4c70010  sdr         $a3, 0x10($a2)
    ctx->pc = 0x25d038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25d03c: 0xacc80018  sw          $t0, 0x18($a2)
    ctx->pc = 0x25d03cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 8));
    // 0x25d040: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25d040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25d044: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25d044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d04c: 0x3e00008  jr          $ra
    ctx->pc = 0x25D04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D04Cu;
        // 0x25d050: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D054u;
    // 0x25d054: 0x0  nop
    ctx->pc = 0x25d054u;
    // NOP
    ctx->pc = 0x25d058u;
}
