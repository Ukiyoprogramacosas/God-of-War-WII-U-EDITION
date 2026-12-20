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

// Function: func_001A3088
// Address: 0x1a3088 - 0x1a3148
void func_001A3088_0x1a3088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A3088_0x1a3088");
#endif

    switch (ctx->pc) {
        case 0x1a30acu: goto label_1a30ac;
        case 0x1a30c8u: goto label_1a30c8;
        case 0x1a30f4u: goto label_1a30f4;
        case 0x1a3120u: goto label_1a3120;
        default: break;
    }

    ctx->pc = 0x1a3088u;

    // 0x1a3088: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1a3088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1a308c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1a308cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1a3090: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a3090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3094: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1a3094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1a3098: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1a3098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1a309c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a309cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a30a0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a30a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a30a4: 0xc06a62c  jal         func_1A98B0
    ctx->pc = 0x1A30A4u;
    SET_GPR_U32(ctx, 31, 0x1A30ACu);
    ctx->pc = 0x1A30A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A30A4u;
    // 0x1a30a8: 0x30d2ffff  andi        $s2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98B0u, 0x1A30A4u, 0x1A30ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A30ACu;
label_1a30ac:
    // 0x1a30ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a30acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a30b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a30b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a30b4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a30b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a30b8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a30b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a30bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a30bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a30c0: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A30C0u;
    SET_GPR_U32(ctx, 31, 0x1A30C8u);
    ctx->pc = 0x1A30C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A30C0u;
    // 0x1a30c4: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A30C0u, 0x1A30C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A30C8u;
label_1a30c8:
    // 0x1a30c8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1a30c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a30cc: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x1a30ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a30d0: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x1a30d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a30d4: 0xb20200b7  sdl         $v0, 0xB7($s0)
    ctx->pc = 0x1a30d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a30d8: 0xb60200b0  sdr         $v0, 0xB0($s0)
    ctx->pc = 0x1a30d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a30dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a30dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a30e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a30e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a30e4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a30e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a30e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a30e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a30ec: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A30ECu;
    SET_GPR_U32(ctx, 31, 0x1A30F4u);
    ctx->pc = 0x1A30F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A30ECu;
    // 0x1a30f0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A30ECu, 0x1A30F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A30F4u;
label_1a30f4:
    // 0x1a30f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a30f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a30f8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a30f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a30fc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a30fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3100: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1a3100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a3104: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x1a3104u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3108: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x1a3108u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a310c: 0xb20200a3  sdl         $v0, 0xA3($s0)
    ctx->pc = 0x1a310cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 163); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3110: 0xb602009c  sdr         $v0, 0x9C($s0)
    ctx->pc = 0x1a3110u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 156); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3114: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3118: 0xc06a636  jal         func_1A98D8
    ctx->pc = 0x1A3118u;
    SET_GPR_U32(ctx, 31, 0x1A3120u);
    ctx->pc = 0x1A311Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3118u;
    // 0x1a311c: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98D8u, 0x1A3118u, 0x1A3120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3120u;
label_1a3120:
    // 0x1a3120: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x1a3120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a3124: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x1a3124u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a3128: 0xb20200bf  sdl         $v0, 0xBF($s0)
    ctx->pc = 0x1a3128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 191); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a312c: 0xb60200b8  sdr         $v0, 0xB8($s0)
    ctx->pc = 0x1a312cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 184); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a3130: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1a3130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a3134: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1a3134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a3138: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1a3138u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a313c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a313cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a3140: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3140u;
        // 0x1a3144: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3148u;
}
