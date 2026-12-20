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

// Function: func_0020C950
// Address: 0x20c950 - 0x20cab0
void func_0020C950_0x20c950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0020C950_0x20c950");
#endif

    switch (ctx->pc) {
        case 0x20c978u: goto label_20c978;
        case 0x20c98cu: goto label_20c98c;
        case 0x20c99cu: goto label_20c99c;
        case 0x20c9f0u: goto label_20c9f0;
        case 0x20ca78u: goto label_20ca78;
        default: break;
    }

    ctx->pc = 0x20c950u;

    // 0x20c950: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20c950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20c954: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x20c954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x20c958: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x20c958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x20c95c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x20c95cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c960: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x20c960u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c964: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x20c964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x20c968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20c968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20c96c: 0x26260050  addiu       $a2, $s1, 0x50
    ctx->pc = 0x20c96cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x20c970: 0xc0830ce  jal         func_20C338
    ctx->pc = 0x20C970u;
    SET_GPR_U32(ctx, 31, 0x20C978u);
    ctx->pc = 0x20C974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C970u;
    // 0x20c974: 0x2650000c  addiu       $s0, $s2, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C338u, 0x20C970u, 0x20C978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C978u;
label_20c978:
    // 0x20c978: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x20c978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x20c97c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20c97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c980: 0x244297a0  addiu       $v0, $v0, -0x6860
    ctx->pc = 0x20c980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940576));
    // 0x20c984: 0xc090ffc  jal         func_243FF0
    ctx->pc = 0x20C984u;
    SET_GPR_U32(ctx, 31, 0x20C98Cu);
    ctx->pc = 0x20C988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C984u;
    // 0x20c988: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243FF0u, 0x20C984u, 0x20C98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C98Cu;
label_20c98c:
    // 0x20c98c: 0x2301025  or          $v0, $s1, $s0
    ctx->pc = 0x20c98cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 16));
    // 0x20c990: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x20c990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x20c994: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20C994u;
    {
        const bool branch_taken_0x20c994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C994u;
        // 0x20c998: 0x26220060  addiu       $v0, $s1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c994) {
            ctx->pc = 0x20C9F0u;
            goto label_20c9f0;
        }
    }
    ctx->pc = 0x20C99Cu;
label_20c99c:
    // 0x20c99c: 0x6a230007  ldl         $v1, 0x7($s1)
    ctx->pc = 0x20c99cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x20c9a0: 0x6e230000  ldr         $v1, 0x0($s1)
    ctx->pc = 0x20c9a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x20c9a4: 0x6a24000f  ldl         $a0, 0xF($s1)
    ctx->pc = 0x20c9a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x20c9a8: 0x6e240008  ldr         $a0, 0x8($s1)
    ctx->pc = 0x20c9a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x20c9ac: 0x6a250017  ldl         $a1, 0x17($s1)
    ctx->pc = 0x20c9acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x20c9b0: 0x6e250010  ldr         $a1, 0x10($s1)
    ctx->pc = 0x20c9b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x20c9b4: 0x6a26001f  ldl         $a2, 0x1F($s1)
    ctx->pc = 0x20c9b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x20c9b8: 0x6e260018  ldr         $a2, 0x18($s1)
    ctx->pc = 0x20c9b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x20c9bc: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x20c9bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20c9c0: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x20c9c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20c9c4: 0xb204000f  sdl         $a0, 0xF($s0)
    ctx->pc = 0x20c9c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20c9c8: 0xb6040008  sdr         $a0, 0x8($s0)
    ctx->pc = 0x20c9c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20c9cc: 0xb2050017  sdl         $a1, 0x17($s0)
    ctx->pc = 0x20c9ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20c9d0: 0xb6050010  sdr         $a1, 0x10($s0)
    ctx->pc = 0x20c9d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20c9d4: 0xb206001f  sdl         $a2, 0x1F($s0)
    ctx->pc = 0x20c9d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20c9d8: 0xb6060018  sdr         $a2, 0x18($s0)
    ctx->pc = 0x20c9d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20c9dc: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x20c9dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x20c9e0: 0x1622ffee  bne         $s1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x20C9E0u;
    {
        const bool branch_taken_0x20c9e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x20C9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C9E0u;
        // 0x20c9e4: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c9e0) {
            ctx->pc = 0x20C99Cu;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_20c99c;
        }
    }
    ctx->pc = 0x20C9E8u;
    // 0x20c9e8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x20C9E8u;
    {
        const bool branch_taken_0x20c9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c9e8) {
            ctx->pc = 0x20CA1Cu;
            goto label_20ca1c;
        }
    }
    ctx->pc = 0x20C9F0u;
label_20c9f0:
    // 0x20c9f0: 0xde230000  ld          $v1, 0x0($s1)
    ctx->pc = 0x20c9f0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20c9f4: 0xde240008  ld          $a0, 0x8($s1)
    ctx->pc = 0x20c9f4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x20c9f8: 0xde250010  ld          $a1, 0x10($s1)
    ctx->pc = 0x20c9f8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x20c9fc: 0xde260018  ld          $a2, 0x18($s1)
    ctx->pc = 0x20c9fcu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x20ca00: 0xfe030000  sd          $v1, 0x0($s0)
    ctx->pc = 0x20ca00u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 3));
    // 0x20ca04: 0xfe040008  sd          $a0, 0x8($s0)
    ctx->pc = 0x20ca04u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 4));
    // 0x20ca08: 0xfe050010  sd          $a1, 0x10($s0)
    ctx->pc = 0x20ca08u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 5));
    // 0x20ca0c: 0xfe060018  sd          $a2, 0x18($s0)
    ctx->pc = 0x20ca0cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 6));
    // 0x20ca10: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x20ca10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x20ca14: 0x1622fff6  bne         $s1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x20CA14u;
    {
        const bool branch_taken_0x20ca14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x20CA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA14u;
        // 0x20ca18: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ca14) {
            ctx->pc = 0x20C9F0u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_20c9f0;
        }
    }
    ctx->pc = 0x20CA1Cu;
label_20ca1c:
    // 0x20ca1c: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x20ca1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x20ca20: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x20ca20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x20ca24: 0x6a23000f  ldl         $v1, 0xF($s1)
    ctx->pc = 0x20ca24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x20ca28: 0x6e230008  ldr         $v1, 0x8($s1)
    ctx->pc = 0x20ca28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x20ca2c: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x20ca2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ca30: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x20ca30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ca34: 0xb203000f  sdl         $v1, 0xF($s0)
    ctx->pc = 0x20ca34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ca38: 0xb6030008  sdr         $v1, 0x8($s0)
    ctx->pc = 0x20ca38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ca3c: 0x8e420078  lw          $v0, 0x78($s2)
    ctx->pc = 0x20ca3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x20ca40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x20ca40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x20ca44: 0x2c420082  sltiu       $v0, $v0, 0x82
    ctx->pc = 0x20ca44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)130) ? 1 : 0);
    // 0x20ca48: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20CA48u;
    {
        const bool branch_taken_0x20ca48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20CA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA48u;
        // 0x20ca4c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ca48) {
            ctx->pc = 0x20CA5Cu;
            goto label_20ca5c;
        }
    }
    ctx->pc = 0x20CA50u;
    // 0x20ca50: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20ca50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20ca54: 0xae420078  sw          $v0, 0x78($s2)
    ctx->pc = 0x20ca54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 2));
    // 0x20ca58: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x20ca58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_20ca5c:
    // 0x20ca5c: 0x8c42c4dc  lw          $v0, -0x3B24($v0)
    ctx->pc = 0x20ca5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952156)));
    // 0x20ca60: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20CA60u;
    {
        const bool branch_taken_0x20ca60 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x20CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA60u;
        // 0x20ca64: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ca60) {
            ctx->pc = 0x20CA78u;
            goto label_20ca78;
        }
    }
    ctx->pc = 0x20CA68u;
    // 0x20ca68: 0x8c42c4e0  lw          $v0, -0x3B20($v0)
    ctx->pc = 0x20ca68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952160)));
    // 0x20ca6c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20CA6Cu;
    {
        const bool branch_taken_0x20ca6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20CA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CA6Cu;
        // 0x20ca70: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ca6c) {
            ctx->pc = 0x20CA94u;
            goto label_20ca94;
        }
    }
    ctx->pc = 0x20CA74u;
    // 0x20ca74: 0x0  nop
    ctx->pc = 0x20ca74u;
    // NOP
label_20ca78:
    // 0x20ca78: 0x0  nop
    ctx->pc = 0x20ca78u;
    // NOP
    // 0x20ca7c: 0x0  nop
    ctx->pc = 0x20ca7cu;
    // NOP
    // 0x20ca80: 0x0  nop
    ctx->pc = 0x20ca80u;
    // NOP
    // 0x20ca84: 0x0  nop
    ctx->pc = 0x20ca84u;
    // NOP
    // 0x20ca88: 0x0  nop
    ctx->pc = 0x20ca88u;
    // NOP
    // 0x20ca8c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x20CA8Cu;
    {
        const bool branch_taken_0x20ca8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ca8c) {
            ctx->pc = 0x20CA78u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_20ca78;
        }
    }
    ctx->pc = 0x20CA94u;
label_20ca94:
    // 0x20ca94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x20ca94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20ca98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x20ca98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20ca9c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x20ca9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20caa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20caa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20caa4: 0x3e00008  jr          $ra
    ctx->pc = 0x20CAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20CAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20CAA4u;
        // 0x20caa8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20CAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20CAACu;
    // 0x20caac: 0x0  nop
    ctx->pc = 0x20caacu;
    // NOP
    ctx->pc = 0x20cab0u;
}
