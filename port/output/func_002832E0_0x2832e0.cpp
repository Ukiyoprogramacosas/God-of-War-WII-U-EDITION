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

// Function: func_002832E0
// Address: 0x2832e0 - 0x283398
void func_002832E0_0x2832e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002832E0_0x2832e0");
#endif

    ctx->pc = 0x2832e0u;

    // 0x2832e0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2832e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2832e4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2832e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2832e8: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x2832e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x2832ec: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2832ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2832f0: 0x90a40007  lbu         $a0, 0x7($a1)
    ctx->pc = 0x2832f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x2832f4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2832f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2832f8: 0x24495310  addiu       $t1, $v0, 0x5310
    ctx->pc = 0x2832f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 21264));
    // 0x2832fc: 0x69260007  ldl         $a2, 0x7($t1)
    ctx->pc = 0x2832fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x283300: 0x6d260000  ldr         $a2, 0x0($t1)
    ctx->pc = 0x283300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x283304: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x283304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x283308: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x283308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x28330c: 0xb3a60007  sdl         $a2, 0x7($sp)
    ctx->pc = 0x28330cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x283310: 0xb7a60000  sdr         $a2, 0x0($sp)
    ctx->pc = 0x283310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x283314: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x283314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x283318: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x283318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28331c: 0x30840003  andi        $a0, $a0, 0x3
    ctx->pc = 0x28331cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x283320: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x283320u;
    {
        const bool branch_taken_0x283320 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x283324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283320u;
        // 0x283324: 0xa0a30005  sb          $v1, 0x5($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283320) {
            ctx->pc = 0x283330u;
            goto label_283330;
        }
    }
    ctx->pc = 0x283328u;
    // 0x283328: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x283328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x28332c: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x28332cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_283330:
    // 0x283330: 0x90a20006  lbu         $v0, 0x6($a1)
    ctx->pc = 0x283330u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x283334: 0x90a40005  lbu         $a0, 0x5($a1)
    ctx->pc = 0x283334u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x283338: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x283338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x28333c: 0x8043ffff  lb          $v1, -0x1($v0)
    ctx->pc = 0x28333cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
    // 0x283340: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x283340u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x283344: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x283344u;
    {
        const bool branch_taken_0x283344 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x283348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283344u;
        // 0x283348: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283344) {
            ctx->pc = 0x28338Cu;
            goto label_28338c;
        }
    }
    ctx->pc = 0x28334Cu;
    // 0x28334c: 0x90a30006  lbu         $v1, 0x6($a1)
    ctx->pc = 0x28334cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x283350: 0xa0a20005  sb          $v0, 0x5($a1)
    ctx->pc = 0x283350u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x283354: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x283354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x283358: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x283358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x28335c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x28335cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x283360: 0x1444000a  bne         $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x283360u;
    {
        const bool branch_taken_0x283360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x283364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283360u;
        // 0x283364: 0xa0a30006  sb          $v1, 0x6($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283360) {
            ctx->pc = 0x28338Cu;
            goto label_28338c;
        }
    }
    ctx->pc = 0x283368u;
    // 0x283368: 0x90a30007  lbu         $v1, 0x7($a1)
    ctx->pc = 0x283368u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x28336c: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x28336cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x283370: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x283370u;
    {
        const bool branch_taken_0x283370 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x283374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283370u;
        // 0x283374: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283370) {
            ctx->pc = 0x283380u;
            goto label_283380;
        }
    }
    ctx->pc = 0x283378u;
    // 0x283378: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x283378u;
    {
        const bool branch_taken_0x283378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283378u;
        // 0x28337c: 0xa0a00007  sb          $zero, 0x7($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283378) {
            ctx->pc = 0x283384u;
            goto label_283384;
        }
    }
    ctx->pc = 0x283380u;
label_283380:
    // 0x283380: 0xa0a20007  sb          $v0, 0x7($a1)
    ctx->pc = 0x283380u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 2));
label_283384:
    // 0x283384: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x283384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x283388: 0xa0a20006  sb          $v0, 0x6($a1)
    ctx->pc = 0x283388u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 2));
label_28338c:
    // 0x28338c: 0x3e00008  jr          $ra
    ctx->pc = 0x28338Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28338Cu;
        // 0x283390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28338Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283394u;
    // 0x283394: 0x0  nop
    ctx->pc = 0x283394u;
    // NOP
    ctx->pc = 0x283398u;
}
