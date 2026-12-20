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

// Function: func_0020C720
// Address: 0x20c720 - 0x20c830
void func_0020C720_0x20c720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0020C720_0x20c720");
#endif

    switch (ctx->pc) {
        case 0x20c748u: goto label_20c748;
        case 0x20c75cu: goto label_20c75c;
        case 0x20c76cu: goto label_20c76c;
        case 0x20c7c0u: goto label_20c7c0;
        default: break;
    }

    ctx->pc = 0x20c720u;

    // 0x20c720: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20c720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20c724: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x20c724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x20c728: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x20c728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x20c72c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x20c72cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c730: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x20c730u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c734: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x20c734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x20c738: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20c738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20c73c: 0x26260024  addiu       $a2, $s1, 0x24
    ctx->pc = 0x20c73cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x20c740: 0xc0830ce  jal         func_20C338
    ctx->pc = 0x20C740u;
    SET_GPR_U32(ctx, 31, 0x20C748u);
    ctx->pc = 0x20C744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C740u;
    // 0x20c744: 0x2650000c  addiu       $s0, $s2, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C338u, 0x20C740u, 0x20C748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C748u;
label_20c748:
    // 0x20c748: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x20c748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x20c74c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20c74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c750: 0x244297c0  addiu       $v0, $v0, -0x6840
    ctx->pc = 0x20c750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940608));
    // 0x20c754: 0xc090ff0  jal         func_243FC0
    ctx->pc = 0x20C754u;
    SET_GPR_U32(ctx, 31, 0x20C75Cu);
    ctx->pc = 0x20C758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C754u;
    // 0x20c758: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243FC0u, 0x20C754u, 0x20C75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C75Cu;
label_20c75c:
    // 0x20c75c: 0x2301025  or          $v0, $s1, $s0
    ctx->pc = 0x20c75cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 16));
    // 0x20c760: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x20c760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x20c764: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20C764u;
    {
        const bool branch_taken_0x20c764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C764u;
        // 0x20c768: 0x26220040  addiu       $v0, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c764) {
            ctx->pc = 0x20C7C0u;
            goto label_20c7c0;
        }
    }
    ctx->pc = 0x20C76Cu;
label_20c76c:
    // 0x20c76c: 0x6a230007  ldl         $v1, 0x7($s1)
    ctx->pc = 0x20c76cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x20c770: 0x6e230000  ldr         $v1, 0x0($s1)
    ctx->pc = 0x20c770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x20c774: 0x6a24000f  ldl         $a0, 0xF($s1)
    ctx->pc = 0x20c774u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x20c778: 0x6e240008  ldr         $a0, 0x8($s1)
    ctx->pc = 0x20c778u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x20c77c: 0x6a250017  ldl         $a1, 0x17($s1)
    ctx->pc = 0x20c77cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x20c780: 0x6e250010  ldr         $a1, 0x10($s1)
    ctx->pc = 0x20c780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x20c784: 0x6a26001f  ldl         $a2, 0x1F($s1)
    ctx->pc = 0x20c784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x20c788: 0x6e260018  ldr         $a2, 0x18($s1)
    ctx->pc = 0x20c788u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x20c78c: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x20c78cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20c790: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x20c790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20c794: 0xb204000f  sdl         $a0, 0xF($s0)
    ctx->pc = 0x20c794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20c798: 0xb6040008  sdr         $a0, 0x8($s0)
    ctx->pc = 0x20c798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20c79c: 0xb2050017  sdl         $a1, 0x17($s0)
    ctx->pc = 0x20c79cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20c7a0: 0xb6050010  sdr         $a1, 0x10($s0)
    ctx->pc = 0x20c7a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20c7a4: 0xb206001f  sdl         $a2, 0x1F($s0)
    ctx->pc = 0x20c7a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20c7a8: 0xb6060018  sdr         $a2, 0x18($s0)
    ctx->pc = 0x20c7a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20c7ac: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x20c7acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x20c7b0: 0x1622ffee  bne         $s1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x20C7B0u;
    {
        const bool branch_taken_0x20c7b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x20C7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C7B0u;
        // 0x20c7b4: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c7b0) {
            ctx->pc = 0x20C76Cu;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_20c76c;
        }
    }
    ctx->pc = 0x20C7B8u;
    // 0x20c7b8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x20C7B8u;
    {
        const bool branch_taken_0x20c7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c7b8) {
            ctx->pc = 0x20C7ECu;
            goto label_20c7ec;
        }
    }
    ctx->pc = 0x20C7C0u;
label_20c7c0:
    // 0x20c7c0: 0xde230000  ld          $v1, 0x0($s1)
    ctx->pc = 0x20c7c0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20c7c4: 0xde240008  ld          $a0, 0x8($s1)
    ctx->pc = 0x20c7c4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x20c7c8: 0xde250010  ld          $a1, 0x10($s1)
    ctx->pc = 0x20c7c8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x20c7cc: 0xde260018  ld          $a2, 0x18($s1)
    ctx->pc = 0x20c7ccu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x20c7d0: 0xfe030000  sd          $v1, 0x0($s0)
    ctx->pc = 0x20c7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 3));
    // 0x20c7d4: 0xfe040008  sd          $a0, 0x8($s0)
    ctx->pc = 0x20c7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 4));
    // 0x20c7d8: 0xfe050010  sd          $a1, 0x10($s0)
    ctx->pc = 0x20c7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 5));
    // 0x20c7dc: 0xfe060018  sd          $a2, 0x18($s0)
    ctx->pc = 0x20c7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 6));
    // 0x20c7e0: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x20c7e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x20c7e4: 0x1622fff6  bne         $s1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x20C7E4u;
    {
        const bool branch_taken_0x20c7e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x20C7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C7E4u;
        // 0x20c7e8: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c7e4) {
            ctx->pc = 0x20C7C0u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_20c7c0;
        }
    }
    ctx->pc = 0x20C7ECu;
label_20c7ec:
    // 0x20c7ec: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x20c7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20c7f0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x20c7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x20c7f4: 0x8e42004c  lw          $v0, 0x4C($s2)
    ctx->pc = 0x20c7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    // 0x20c7f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x20c7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x20c7fc: 0x2c420082  sltiu       $v0, $v0, 0x82
    ctx->pc = 0x20c7fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)130) ? 1 : 0);
    // 0x20c800: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20C800u;
    {
        const bool branch_taken_0x20c800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C800u;
        // 0x20c804: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c800) {
            ctx->pc = 0x20C814u;
            goto label_20c814;
        }
    }
    ctx->pc = 0x20C808u;
    // 0x20c808: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20c808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20c80c: 0xae42004c  sw          $v0, 0x4C($s2)
    ctx->pc = 0x20c80cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 2));
    // 0x20c810: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x20c810u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_20c814:
    // 0x20c814: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x20c814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20c818: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x20c818u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20c81c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x20c81cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c820: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20c820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20c824: 0x3e00008  jr          $ra
    ctx->pc = 0x20C824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20C828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C824u;
        // 0x20c828: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C82Cu;
    // 0x20c82c: 0x0  nop
    ctx->pc = 0x20c82cu;
    // NOP
    ctx->pc = 0x20c830u;
}
