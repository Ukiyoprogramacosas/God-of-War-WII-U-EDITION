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

// Function: func_00283398
// Address: 0x283398 - 0x283440
void func_00283398_0x283398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00283398_0x283398");
#endif

    ctx->pc = 0x283398u;

    // 0x283398: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x283398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28339c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28339cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2833a0: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x2833a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x2833a4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2833a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2833a8: 0x90a40007  lbu         $a0, 0x7($a1)
    ctx->pc = 0x2833a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x2833ac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2833acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2833b0: 0x24495310  addiu       $t1, $v0, 0x5310
    ctx->pc = 0x2833b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 21264));
    // 0x2833b4: 0x69260007  ldl         $a2, 0x7($t1)
    ctx->pc = 0x2833b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x2833b8: 0x6d260000  ldr         $a2, 0x0($t1)
    ctx->pc = 0x2833b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x2833bc: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x2833bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x2833c0: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x2833c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x2833c4: 0xb3a60007  sdl         $a2, 0x7($sp)
    ctx->pc = 0x2833c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2833c8: 0xb7a60000  sdr         $a2, 0x0($sp)
    ctx->pc = 0x2833c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2833cc: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x2833ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2833d0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x2833d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2833d4: 0x30840003  andi        $a0, $a0, 0x3
    ctx->pc = 0x2833d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x2833d8: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2833D8u;
    {
        const bool branch_taken_0x2833d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2833DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2833D8u;
        // 0x2833dc: 0xa0a30005  sb          $v1, 0x5($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2833d8) {
            ctx->pc = 0x2833E8u;
            goto label_2833e8;
        }
    }
    ctx->pc = 0x2833E0u;
    // 0x2833e0: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x2833e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2833e4: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x2833e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_2833e8:
    // 0x2833e8: 0x90a20005  lbu         $v0, 0x5($a1)
    ctx->pc = 0x2833e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x2833ec: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2833ECu;
    {
        const bool branch_taken_0x2833ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2833ec) {
            ctx->pc = 0x283434u;
            goto label_283434;
        }
    }
    ctx->pc = 0x2833F4u;
    // 0x2833f4: 0x90a20006  lbu         $v0, 0x6($a1)
    ctx->pc = 0x2833f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x2833f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2833f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2833fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2833fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x283400: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x283400u;
    {
        const bool branch_taken_0x283400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x283404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283400u;
        // 0x283404: 0xa0a20006  sb          $v0, 0x6($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283400) {
            ctx->pc = 0x283424u;
            goto label_283424;
        }
    }
    ctx->pc = 0x283408u;
    // 0x283408: 0x90a20007  lbu         $v0, 0x7($a1)
    ctx->pc = 0x283408u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x28340c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x28340Cu;
    {
        const bool branch_taken_0x28340c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x283410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28340Cu;
        // 0x283410: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28340c) {
            ctx->pc = 0x283418u;
            goto label_283418;
        }
    }
    ctx->pc = 0x283414u;
    // 0x283414: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x283414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_283418:
    // 0x283418: 0xa0a20007  sb          $v0, 0x7($a1)
    ctx->pc = 0x283418u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x28341c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x28341cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x283420: 0xa0a20006  sb          $v0, 0x6($a1)
    ctx->pc = 0x283420u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 2));
label_283424:
    // 0x283424: 0x90a20006  lbu         $v0, 0x6($a1)
    ctx->pc = 0x283424u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x283428: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x283428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x28342c: 0x9043ffff  lbu         $v1, -0x1($v0)
    ctx->pc = 0x28342cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
    // 0x283430: 0xa0a30005  sb          $v1, 0x5($a1)
    ctx->pc = 0x283430u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 3));
label_283434:
    // 0x283434: 0x3e00008  jr          $ra
    ctx->pc = 0x283434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283434u;
        // 0x283438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28343Cu;
    // 0x28343c: 0x0  nop
    ctx->pc = 0x28343cu;
    // NOP
    ctx->pc = 0x283440u;
}
