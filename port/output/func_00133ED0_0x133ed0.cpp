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

// Function: func_00133ED0
// Address: 0x133ed0 - 0x134330
void func_00133ED0_0x133ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00133ED0_0x133ed0");
#endif

    switch (ctx->pc) {
        case 0x133f24u: goto label_133f24;
        case 0x133f5cu: goto label_133f5c;
        case 0x133fecu: goto label_133fec;
        case 0x134000u: goto label_134000;
        case 0x134038u: goto label_134038;
        case 0x13404cu: goto label_13404c;
        case 0x134074u: goto label_134074;
        case 0x134098u: goto label_134098;
        case 0x1340a8u: goto label_1340a8;
        case 0x1340c8u: goto label_1340c8;
        case 0x134104u: goto label_134104;
        case 0x134118u: goto label_134118;
        case 0x13412cu: goto label_13412c;
        case 0x13413cu: goto label_13413c;
        case 0x134158u: goto label_134158;
        case 0x13416cu: goto label_13416c;
        case 0x1341c8u: goto label_1341c8;
        case 0x1341d8u: goto label_1341d8;
        case 0x1341f8u: goto label_1341f8;
        case 0x134224u: goto label_134224;
        case 0x134234u: goto label_134234;
        case 0x1342c8u: goto label_1342c8;
        case 0x1342f8u: goto label_1342f8;
        default: break;
    }

    ctx->pc = 0x133ed0u;

    // 0x133ed0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x133ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x133ed4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x133ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x133ed8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x133ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x133edc: 0x3c110fff  lui         $s1, 0xFFF
    ctx->pc = 0x133edcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4095 << 16));
    // 0x133ee0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x133ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x133ee4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x133ee4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133ee8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x133ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x133eec: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x133eecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x133ef0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x133ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x133ef4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x133ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x133ef8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x133ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x133efc: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x133efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x133f00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x133f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x133f04: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x133f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x133f08: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x133f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x133f0c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x133f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x133f10: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x133f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x133f14: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x133F14u;
    {
        const bool branch_taken_0x133f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x133F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133F14u;
        // 0x133f18: 0xa0b82d  daddu       $s7, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133f14) {
            ctx->pc = 0x133FF8u;
            goto label_133ff8;
        }
    }
    ctx->pc = 0x133F1Cu;
    // 0x133f1c: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x133F1Cu;
    SET_GPR_U32(ctx, 31, 0x133F24u);
    ctx->pc = 0x133F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133F1Cu;
    // 0x133f20: 0x24040068  addiu       $a0, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x133F1Cu, 0x133F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133F24u;
label_133f24:
    // 0x133f24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x133f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133f28: 0x82830004  lb          $v1, 0x4($s4)
    ctx->pc = 0x133f28u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x133f2c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x133f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x133f30: 0x26840004  addiu       $a0, $s4, 0x4
    ctx->pc = 0x133f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x133f34: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x133f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x133f38: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x133f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x133f3c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x133f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x133f40: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x133f40u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x133f44: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x133f44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x133f48: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x133f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x133f4c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x133F4Cu;
    {
        const bool branch_taken_0x133f4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x133F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133F4Cu;
        // 0x133f50: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133f4c) {
            ctx->pc = 0x133F60u;
            goto label_133f60;
        }
    }
    ctx->pc = 0x133F54u;
    // 0x133f54: 0xc05e996  jal         func_17A658
    ctx->pc = 0x133F54u;
    SET_GPR_U32(ctx, 31, 0x133F5Cu);
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x133F54u, 0x133F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133F5Cu;
label_133f5c:
    // 0x133f5c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x133f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_133f60:
    // 0x133f60: 0x6a820023  ldl         $v0, 0x23($s4)
    ctx->pc = 0x133f60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x133f64: 0x6e82001c  ldr         $v0, 0x1C($s4)
    ctx->pc = 0x133f64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x133f68: 0x6a83002b  ldl         $v1, 0x2B($s4)
    ctx->pc = 0x133f68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 43); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x133f6c: 0x6e830024  ldr         $v1, 0x24($s4)
    ctx->pc = 0x133f6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 36); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x133f70: 0x6a840033  ldl         $a0, 0x33($s4)
    ctx->pc = 0x133f70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 51); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x133f74: 0x6e84002c  ldr         $a0, 0x2C($s4)
    ctx->pc = 0x133f74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 44); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x133f78: 0x6a85003b  ldl         $a1, 0x3B($s4)
    ctx->pc = 0x133f78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 59); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x133f7c: 0x6e850034  ldr         $a1, 0x34($s4)
    ctx->pc = 0x133f7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 52); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x133f80: 0xb202002b  sdl         $v0, 0x2B($s0)
    ctx->pc = 0x133f80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 43); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x133f84: 0xb6020024  sdr         $v0, 0x24($s0)
    ctx->pc = 0x133f84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 36); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x133f88: 0xb2030033  sdl         $v1, 0x33($s0)
    ctx->pc = 0x133f88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 51); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x133f8c: 0xb603002c  sdr         $v1, 0x2C($s0)
    ctx->pc = 0x133f8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 44); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x133f90: 0xb204003b  sdl         $a0, 0x3B($s0)
    ctx->pc = 0x133f90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 59); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x133f94: 0xb6040034  sdr         $a0, 0x34($s0)
    ctx->pc = 0x133f94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 52); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x133f98: 0xb2050043  sdl         $a1, 0x43($s0)
    ctx->pc = 0x133f98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 67); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x133f9c: 0xb605003c  sdr         $a1, 0x3C($s0)
    ctx->pc = 0x133f9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 60); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x133fa0: 0x6a820043  ldl         $v0, 0x43($s4)
    ctx->pc = 0x133fa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 67); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x133fa4: 0x6e82003c  ldr         $v0, 0x3C($s4)
    ctx->pc = 0x133fa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 60); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x133fa8: 0x6a83004b  ldl         $v1, 0x4B($s4)
    ctx->pc = 0x133fa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 75); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x133fac: 0x6e830044  ldr         $v1, 0x44($s4)
    ctx->pc = 0x133facu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 68); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x133fb0: 0x6a840053  ldl         $a0, 0x53($s4)
    ctx->pc = 0x133fb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 83); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x133fb4: 0x6e84004c  ldr         $a0, 0x4C($s4)
    ctx->pc = 0x133fb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 76); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x133fb8: 0x6a85005b  ldl         $a1, 0x5B($s4)
    ctx->pc = 0x133fb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 91); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x133fbc: 0x6e850054  ldr         $a1, 0x54($s4)
    ctx->pc = 0x133fbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 84); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x133fc0: 0xb202004b  sdl         $v0, 0x4B($s0)
    ctx->pc = 0x133fc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 75); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x133fc4: 0xb6020044  sdr         $v0, 0x44($s0)
    ctx->pc = 0x133fc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 68); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x133fc8: 0xb2030053  sdl         $v1, 0x53($s0)
    ctx->pc = 0x133fc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 83); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x133fcc: 0xb603004c  sdr         $v1, 0x4C($s0)
    ctx->pc = 0x133fccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 76); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x133fd0: 0xb204005b  sdl         $a0, 0x5B($s0)
    ctx->pc = 0x133fd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 91); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x133fd4: 0xb6040054  sdr         $a0, 0x54($s0)
    ctx->pc = 0x133fd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 84); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x133fd8: 0xb2050063  sdl         $a1, 0x63($s0)
    ctx->pc = 0x133fd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 99); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x133fdc: 0xb605005c  sdr         $a1, 0x5C($s0)
    ctx->pc = 0x133fdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 92); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x133fe0: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x133fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x133fe4: 0xc0a2644  jal         func_289910
    ctx->pc = 0x133FE4u;
    SET_GPR_U32(ctx, 31, 0x133FECu);
    ctx->pc = 0x133FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133FE4u;
    // 0x133fe8: 0x26e50008  addiu       $a1, $s7, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x133FE4u, 0x133FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133FECu;
label_133fec:
    // 0x133fec: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x133FECu;
    {
        const bool branch_taken_0x133fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133FECu;
        // 0x133ff0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133fec) {
            ctx->pc = 0x134300u;
            goto label_134300;
        }
    }
    ctx->pc = 0x133FF4u;
    // 0x133ff4: 0x0  nop
    ctx->pc = 0x133ff4u;
    // NOP
label_133ff8:
    // 0x133ff8: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x133FF8u;
    SET_GPR_U32(ctx, 31, 0x134000u);
    ctx->pc = 0x133FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133FF8u;
    // 0x133ffc: 0x24040044  addiu       $a0, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x133FF8u, 0x134000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134000u;
label_134000:
    // 0x134000: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x134000u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134004: 0x82830004  lb          $v1, 0x4($s4)
    ctx->pc = 0x134004u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x134008: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x134008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x13400c: 0x26840004  addiu       $a0, $s4, 0x4
    ctx->pc = 0x13400cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x134010: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x134010u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x134014: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x134014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x134018: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x134018u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x13401c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x13401cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x134020: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x134020u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x134024: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x134024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x134028: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x134028u;
    {
        const bool branch_taken_0x134028 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134028u;
        // 0x13402c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134028) {
            ctx->pc = 0x134040u;
            goto label_134040;
        }
    }
    ctx->pc = 0x134030u;
    // 0x134030: 0xc05e996  jal         func_17A658
    ctx->pc = 0x134030u;
    SET_GPR_U32(ctx, 31, 0x134038u);
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x134030u, 0x134038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134038u;
label_134038:
    // 0x134038: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x134038u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x13403c: 0x0  nop
    ctx->pc = 0x13403cu;
    // NOP
label_134040:
    // 0x134040: 0x8e91001c  lw          $s1, 0x1C($s4)
    ctx->pc = 0x134040u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x134044: 0xc04f824  jal         func_13E090
    ctx->pc = 0x134044u;
    SET_GPR_U32(ctx, 31, 0x13404Cu);
    ctx->pc = 0x134048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134044u;
    // 0x134048: 0x26530024  addiu       $s3, $s2, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x134044u, 0x13404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13404Cu;
label_13404c:
    // 0x13404c: 0x2696002c  addiu       $s6, $s4, 0x2C
    ctx->pc = 0x13404cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 44));
    // 0x134050: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x134050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x134054: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x134054u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x134058: 0x2463f448  addiu       $v1, $v1, -0xBB8
    ctx->pc = 0x134058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964296));
    // 0x13405c: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x13405cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
    // 0x134060: 0xae63000c  sw          $v1, 0xC($s3)
    ctx->pc = 0x134060u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
    // 0x134064: 0x1220002c  beqz        $s1, . + 4 + (0x2C << 2)
    ctx->pc = 0x134064u;
    {
        const bool branch_taken_0x134064 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x134068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134064u;
        // 0x134068: 0xae510024  sw          $s1, 0x24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134064) {
            ctx->pc = 0x134118u;
            goto label_134118;
        }
    }
    ctx->pc = 0x13406Cu;
    // 0x13406c: 0xc04f824  jal         func_13E090
    ctx->pc = 0x13406Cu;
    SET_GPR_U32(ctx, 31, 0x134074u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x13406Cu, 0x134074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134074u;
label_134074:
    // 0x134074: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x134074u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134078: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x134078u;
    {
        const bool branch_taken_0x134078 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x134078) {
            ctx->pc = 0x134098u;
            goto label_134098;
        }
    }
    ctx->pc = 0x134080u;
    // 0x134080: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x134080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x134084: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x134084u;
    {
        const bool branch_taken_0x134084 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x134088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134084u;
        // 0x134088: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134084) {
            ctx->pc = 0x134090u;
            goto label_134090;
        }
    }
    ctx->pc = 0x13408Cu;
    // 0x13408c: 0x8c44f198  lw          $a0, -0xE68($v0)
    ctx->pc = 0x13408cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963608)));
label_134090:
    // 0x134090: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x134090u;
    SET_GPR_U32(ctx, 31, 0x134098u);
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x134090u, 0x134098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134098u;
label_134098:
    // 0x134098: 0x12200016  beqz        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x134098u;
    {
        const bool branch_taken_0x134098 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x13409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134098u;
        // 0x13409c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134098) {
            ctx->pc = 0x1340F4u;
            goto label_1340f4;
        }
    }
    ctx->pc = 0x1340A0u;
    // 0x1340a0: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x1340A0u;
    SET_GPR_U32(ctx, 31, 0x1340A8u);
    ctx->pc = 0x1340A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1340A0u;
    // 0x1340a4: 0x112100  sll         $a0, $s1, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x1340A0u, 0x1340A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1340A8u;
label_1340a8:
    // 0x1340a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1340a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1340ac: 0x2626ffff  addiu       $a2, $s1, -0x1
    ctx->pc = 0x1340acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1340b0: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x1340B0u;
    {
        const bool branch_taken_0x1340b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1340B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1340B0u;
        // 0x1340b4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1340b0) {
            ctx->pc = 0x1340F0u;
            goto label_1340f0;
        }
    }
    ctx->pc = 0x1340B8u;
    // 0x1340b8: 0x3c01cf00  lui         $at, 0xCF00
    ctx->pc = 0x1340b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)52992 << 16));
    // 0x1340bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1340bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1340c0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1340c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1340c4: 0x0  nop
    ctx->pc = 0x1340c4u;
    // NOP
label_1340c8:
    // 0x1340c8: 0xa4a2000a  sh          $v0, 0xA($a1)
    ctx->pc = 0x1340c8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x1340cc: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1340ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1340d0: 0xe4a0000c  swc1        $f0, 0xC($a1)
    ctx->pc = 0x1340d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x1340d4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1340d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1340d8: 0xa4a20008  sh          $v0, 0x8($a1)
    ctx->pc = 0x1340d8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x1340dc: 0xa4a20006  sh          $v0, 0x6($a1)
    ctx->pc = 0x1340dcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x1340e0: 0xa4a20004  sh          $v0, 0x4($a1)
    ctx->pc = 0x1340e0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x1340e4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1340e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1340e8: 0x14c3fff7  bne         $a2, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1340E8u;
    {
        const bool branch_taken_0x1340e8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x1340ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1340E8u;
        // 0x1340ec: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1340e8) {
            ctx->pc = 0x1340C8u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_1340c8;
        }
    }
    ctx->pc = 0x1340F0u;
label_1340f0:
    // 0x1340f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1340f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1340f4:
    // 0x1340f4: 0x52a00004  beql        $s5, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1340F4u;
    {
        const bool branch_taken_0x1340f4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x1340f4) {
            ctx->pc = 0x1340F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1340F4u;
            // 0x1340f8: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134108u;
            goto label_134108;
        }
    }
    ctx->pc = 0x1340FCu;
    // 0x1340fc: 0xc04f830  jal         func_13E0C0
    ctx->pc = 0x1340FCu;
    SET_GPR_U32(ctx, 31, 0x134104u);
    ctx->pc = 0x134100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1340FCu;
    // 0x134100: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E0C0u, 0x1340FCu, 0x134104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134104u;
label_134104:
    // 0x134104: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x134104u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_134108:
    // 0x134108: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x134108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13410c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x13410cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134110: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x134110u;
    SET_GPR_U32(ctx, 31, 0x134118u);
    ctx->pc = 0x134114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134110u;
    // 0x134114: 0x113100  sll         $a2, $s1, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x134110u, 0x134118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134118u;
label_134118:
    // 0x134118: 0x8e500024  lw          $s0, 0x24($s2)
    ctx->pc = 0x134118u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x13411c: 0x1200006d  beqz        $s0, . + 4 + (0x6D << 2)
    ctx->pc = 0x13411Cu;
    {
        const bool branch_taken_0x13411c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x134120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13411Cu;
        // 0x134120: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13411c) {
            ctx->pc = 0x1342D4u;
            goto label_1342d4;
        }
    }
    ctx->pc = 0x134124u;
    // 0x134124: 0xc04f824  jal         func_13E090
    ctx->pc = 0x134124u;
    SET_GPR_U32(ctx, 31, 0x13412Cu);
    ctx->pc = 0x134128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134124u;
    // 0x134128: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x134124u, 0x13412Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13412Cu;
label_13412c:
    // 0x13412c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13412cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134130: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x134130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134134: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x134134u;
    SET_GPR_U32(ctx, 31, 0x13413Cu);
    ctx->pc = 0x134138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134134u;
    // 0x134138: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x134134u, 0x13413Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13413Cu;
label_13413c:
    // 0x13413c: 0x8e83001c  lw          $v1, 0x1C($s4)
    ctx->pc = 0x13413cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x134140: 0x8e500024  lw          $s0, 0x24($s2)
    ctx->pc = 0x134140u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x134144: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x134144u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x134148: 0xae420034  sw          $v0, 0x34($s2)
    ctx->pc = 0x134148u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
    // 0x13414c: 0x2463002c  addiu       $v1, $v1, 0x2C
    ctx->pc = 0x13414cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
    // 0x134150: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x134150u;
    {
        const bool branch_taken_0x134150 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x134154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134150u;
        // 0x134154: 0x2839821  addu        $s3, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134150) {
            ctx->pc = 0x134188u;
            goto label_134188;
        }
    }
    ctx->pc = 0x134158u;
label_134158:
    // 0x134158: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x134158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x13415c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13415cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134160: 0x2241018  mult        $v0, $s1, $a0
    ctx->pc = 0x134160u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x134164: 0xc05d5e0  jal         func_175780
    ctx->pc = 0x134164u;
    SET_GPR_U32(ctx, 31, 0x13416Cu);
    ctx->pc = 0x134168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134164u;
    // 0x134168: 0x532021  addu        $a0, $v0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x134164u, 0x13416Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13416Cu;
label_13416c:
    // 0x13416c: 0x8e440034  lw          $a0, 0x34($s2)
    ctx->pc = 0x13416cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x134170: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x134170u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x134174: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x134174u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x134178: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x134178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13417c: 0x230202b  sltu        $a0, $s1, $s0
    ctx->pc = 0x13417cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x134180: 0x1480fff5  bnez        $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x134180u;
    {
        const bool branch_taken_0x134180 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x134184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134180u;
        // 0x134184: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134180) {
            ctx->pc = 0x134158u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_134158;
        }
    }
    ctx->pc = 0x134188u;
label_134188:
    // 0x134188: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x134188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x13418c: 0x2828821  addu        $s1, $s4, $v0
    ctx->pc = 0x13418cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x134190: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x134190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x134194: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x134194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x134198: 0x2470ffff  addiu       $s0, $v1, -0x1
    ctx->pc = 0x134198u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x13419c: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x13419cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1341a0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1341a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1341a4: 0x108180  sll         $s0, $s0, 6
    ctx->pc = 0x1341a4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1341a8: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x1341a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x1341ac: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x1341acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1341b0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1341b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1341b4: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1341b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1341b8: 0x24630040  addiu       $v1, $v1, 0x40
    ctx->pc = 0x1341b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x1341bc: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x1341bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1341c0: 0xc04f824  jal         func_13E090
    ctx->pc = 0x1341C0u;
    SET_GPR_U32(ctx, 31, 0x1341C8u);
    ctx->pc = 0x1341C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1341C0u;
    // 0x1341c4: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x1341C0u, 0x1341C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1341C8u;
label_1341c8:
    // 0x1341c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1341c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1341cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1341ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1341d0: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x1341D0u;
    SET_GPR_U32(ctx, 31, 0x1341D8u);
    ctx->pc = 0x1341D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1341D0u;
    // 0x1341d4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x1341D0u, 0x1341D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1341D8u;
label_1341d8:
    // 0x1341d8: 0x8e330000  lw          $s3, 0x0($s1)
    ctx->pc = 0x1341d8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1341dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1341dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1341e0: 0x8e350008  lw          $s5, 0x8($s1)
    ctx->pc = 0x1341e0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1341e4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1341e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1341e8: 0x8e360010  lw          $s6, 0x10($s1)
    ctx->pc = 0x1341e8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1341ec: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1341ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1341f0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1341f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1341f4: 0x0  nop
    ctx->pc = 0x1341f4u;
    // NOP
label_1341f8:
    // 0x1341f8: 0x0  nop
    ctx->pc = 0x1341f8u;
    // NOP
    // 0x1341fc: 0x0  nop
    ctx->pc = 0x1341fcu;
    // NOP
    // 0x134200: 0x0  nop
    ctx->pc = 0x134200u;
    // NOP
    // 0x134204: 0x0  nop
    ctx->pc = 0x134204u;
    // NOP
    // 0x134208: 0x0  nop
    ctx->pc = 0x134208u;
    // NOP
    // 0x13420c: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13420Cu;
    {
        const bool branch_taken_0x13420c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x134210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13420Cu;
        // 0x134210: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13420c) {
            ctx->pc = 0x1341F8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1341f8;
        }
    }
    ctx->pc = 0x134214u;
    // 0x134214: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x134214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134218: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x134218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13421c: 0xc08ec36  jal         func_23B0D8
    ctx->pc = 0x13421Cu;
    SET_GPR_U32(ctx, 31, 0x134224u);
    ctx->pc = 0x134220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13421Cu;
    // 0x134220: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B0D8u, 0x13421Cu, 0x134224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134224u;
label_134224:
    // 0x134224: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x134224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134228: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x134228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13422c: 0xc0a250f  jal         func_28943C
    ctx->pc = 0x13422Cu;
    SET_GPR_U32(ctx, 31, 0x134234u);
    ctx->pc = 0x134230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13422Cu;
    // 0x134230: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28943Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28943Cu, 0x13422Cu, 0x134234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134234u;
label_134234:
    // 0x134234: 0x151980  sll         $v1, $s5, 6
    ctx->pc = 0x134234u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 6));
    // 0x134238: 0x132980  sll         $a1, $s3, 6
    ctx->pc = 0x134238u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x13423c: 0x34a50030  ori         $a1, $a1, 0x30
    ctx->pc = 0x13423cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)48);
    // 0x134240: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x134240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x134244: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x134244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x134248: 0x163180  sll         $a2, $s6, 6
    ctx->pc = 0x134248u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 22), 6));
    // 0x13424c: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x13424cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x134250: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x134250u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x134254: 0xc24021  addu        $t0, $a2, $v0
    ctx->pc = 0x134254u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x134258: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x134258u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    // 0x13425c: 0x1023821  addu        $a3, $t0, $v0
    ctx->pc = 0x13425cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x134260: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x134260u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
    // 0x134264: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x134264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x134268: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x134268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x13426c: 0xae150008  sw          $s5, 0x8($s0)
    ctx->pc = 0x13426cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
    // 0x134270: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x134270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134274: 0xae160010  sw          $s6, 0x10($s0)
    ctx->pc = 0x134274u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 22));
    // 0x134278: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x134278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13427c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x13427cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x134280: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x134280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x134284: 0xae080024  sw          $t0, 0x24($s0)
    ctx->pc = 0x134284u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 8));
    // 0x134288: 0xae070028  sw          $a3, 0x28($s0)
    ctx->pc = 0x134288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 7));
    // 0x13428c: 0xae500038  sw          $s0, 0x38($s2)
    ctx->pc = 0x13428cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 16));
    // 0x134290: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x134290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x134294: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x134294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x134298: 0x2466ffff  addiu       $a2, $v1, -0x1
    ctx->pc = 0x134298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x13429c: 0x8e270010  lw          $a3, 0x10($s1)
    ctx->pc = 0x13429cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1342a0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1342a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1342a4: 0x63180  sll         $a2, $a2, 6
    ctx->pc = 0x1342a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    // 0x1342a8: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x1342a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x1342ac: 0x73980  sll         $a3, $a3, 6
    ctx->pc = 0x1342acu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
    // 0x1342b0: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1342b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1342b4: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1342b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1342b8: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x1342b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1342bc: 0x24630040  addiu       $v1, $v1, 0x40
    ctx->pc = 0x1342bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x1342c0: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x1342C0u;
    SET_GPR_U32(ctx, 31, 0x1342C8u);
    ctx->pc = 0x1342C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1342C0u;
    // 0x1342c4: 0xc33021  addu        $a2, $a2, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x1342C0u, 0x1342C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1342C8u;
label_1342c8:
    // 0x1342c8: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x1342c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1342cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1342CCu;
    {
        const bool branch_taken_0x1342cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1342D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1342CCu;
        // 0x1342d0: 0xae42003c  sw          $v0, 0x3C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1342cc) {
            ctx->pc = 0x1342E4u;
            goto label_1342e4;
        }
    }
    ctx->pc = 0x1342D4u;
label_1342d4:
    // 0x1342d4: 0xae400034  sw          $zero, 0x34($s2)
    ctx->pc = 0x1342d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
    // 0x1342d8: 0xae400038  sw          $zero, 0x38($s2)
    ctx->pc = 0x1342d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 0));
    // 0x1342dc: 0xae400040  sw          $zero, 0x40($s2)
    ctx->pc = 0x1342dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 0));
    // 0x1342e0: 0xae40003c  sw          $zero, 0x3C($s2)
    ctx->pc = 0x1342e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 0));
label_1342e4:
    // 0x1342e4: 0x8e820024  lw          $v0, 0x24($s4)
    ctx->pc = 0x1342e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x1342e8: 0xae420040  sw          $v0, 0x40($s2)
    ctx->pc = 0x1342e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 2));
    // 0x1342ec: 0x2644000c  addiu       $a0, $s2, 0xC
    ctx->pc = 0x1342ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x1342f0: 0xc0a2644  jal         func_289910
    ctx->pc = 0x1342F0u;
    SET_GPR_U32(ctx, 31, 0x1342F8u);
    ctx->pc = 0x1342F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1342F0u;
    // 0x1342f4: 0x26e50008  addiu       $a1, $s7, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289910u, 0x1342F0u, 0x1342F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1342F8u;
label_1342f8:
    // 0x1342f8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1342f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1342fc: 0x0  nop
    ctx->pc = 0x1342fcu;
    // NOP
label_134300:
    // 0x134300: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x134300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x134304: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x134304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x134308: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x134308u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13430c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x13430cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x134310: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x134310u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x134314: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x134314u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x134318: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x134318u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13431c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x13431cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x134320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x134320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x134324: 0x3e00008  jr          $ra
    ctx->pc = 0x134324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134324u;
        // 0x134328: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13432Cu;
    // 0x13432c: 0x0  nop
    ctx->pc = 0x13432cu;
    // NOP
    ctx->pc = 0x134330u;
}
