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

// Function: func_001A3E70
// Address: 0x1a3e70 - 0x1a3ed8
void func_001A3E70_0x1a3e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A3E70_0x1a3e70");
#endif

    switch (ctx->pc) {
        case 0x1a3e94u: goto label_1a3e94;
        case 0x1a3eb0u: goto label_1a3eb0;
        default: break;
    }

    ctx->pc = 0x1a3e70u;

    // 0x1a3e70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a3e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a3e74: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1a3e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1a3e78: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1a3e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1a3e7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a3e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e80: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a3e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a3e84: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a3e84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a3e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a3e8c: 0xc06a62c  jal         func_1A98B0
    ctx->pc = 0x1A3E8Cu;
    SET_GPR_U32(ctx, 31, 0x1A3E94u);
    ctx->pc = 0x1A3E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3E8Cu;
    // 0x1a3e90: 0x30d2ffff  andi        $s2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98B0u, 0x1A3E8Cu, 0x1A3E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E94u;
label_1a3e94:
    // 0x1a3e94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3e94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e98: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a3e98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e9c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a3e9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ea0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a3ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ea4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3ea4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ea8: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3EA8u;
    SET_GPR_U32(ctx, 31, 0x1A3EB0u);
    ctx->pc = 0x1A3EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3EA8u;
    // 0x1a3eac: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3EA8u, 0x1A3EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3EB0u;
label_1a3eb0:
    // 0x1a3eb0: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x1a3eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3eb4: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x1a3eb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3eb8: 0xb20200a3  sdl         $v0, 0xA3($s0)
    ctx->pc = 0x1a3eb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 163); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3ebc: 0xb602009c  sdr         $v0, 0x9C($s0)
    ctx->pc = 0x1a3ebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 156); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3ec0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1a3ec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a3ec4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1a3ec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a3ec8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a3ec8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a3ecc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a3eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3ED0u;
        // 0x1a3ed4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3ED8u;
}
