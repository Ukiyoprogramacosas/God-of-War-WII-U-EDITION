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

// Function: func_001958B0
// Address: 0x1958b0 - 0x195928
void func_001958B0_0x1958b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001958B0_0x1958b0");
#endif

    switch (ctx->pc) {
        case 0x195918u: goto label_195918;
        default: break;
    }

    ctx->pc = 0x1958b0u;

    // 0x1958b0: 0x700454a9  por         $t2, $zero, $a0
    ctx->pc = 0x1958b0u;
    SET_GPR_VEC(ctx, 10, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 4)));
    // 0x1958b4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1958b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1958b8: 0x8c44bcf8  lw          $a0, -0x4308($v0)
    ctx->pc = 0x1958b8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29BCF8u));
    // 0x1958bc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1958bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1958c0: 0x3c0b0033  lui         $t3, 0x33
    ctx->pc = 0x1958c0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)51 << 16));
    // 0x1958c4: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1958c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1958c8: 0x3c070d33  lui         $a3, 0xD33
    ctx->pc = 0x1958c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3379 << 16));
    // 0x1958cc: 0x3c080019  lui         $t0, 0x19
    ctx->pc = 0x1958ccu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25 << 16));
    // 0x1958d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1958d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1958d4: 0x2562f170  addiu       $v0, $t3, -0xE90
    ctx->pc = 0x1958d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 4294963568));
    // 0x1958d8: 0xad63f170  sw          $v1, -0xE90($t3)
    ctx->pc = 0x1958d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x32F170u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x32F170u, _value); } while (0);
    // 0x1958dc: 0x700534a9  por         $a2, $zero, $a1
    ctx->pc = 0x1958dcu;
    SET_GPR_VEC(ctx, 6, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 5)));
    // 0x1958e0: 0x250857d8  addiu       $t0, $t0, 0x57D8
    ctx->pc = 0x1958e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 22488));
    // 0x1958e4: 0x34e70040  ori         $a3, $a3, 0x40
    ctx->pc = 0x1958e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)64);
    // 0x1958e8: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x1958e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1958ec: 0x700a2ca9  por         $a1, $zero, $t2
    ctx->pc = 0x1958ecu;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x1958f0: 0xac470004  sw          $a3, 0x4($v0)
    ctx->pc = 0x1958f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 7));
    // 0x1958f4: 0xac480008  sw          $t0, 0x8($v0)
    ctx->pc = 0x1958f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 8));
    // 0x1958f8: 0xac49000c  sw          $t1, 0xC($v0)
    ctx->pc = 0x1958f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 9));
    // 0x1958fc: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x1958fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x195900: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x195900u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x195904: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x195904u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x195908: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x195908u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x19590c: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x19590cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x195910: 0xc047864  jal         func_11E190
    ctx->pc = 0x195910u;
    SET_GPR_U32(ctx, 31, 0x195918u);
    ctx->pc = 0x195914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195910u;
    // 0x195914: 0xac400020  sw          $zero, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E190u, 0x195910u, 0x195918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195918u;
label_195918:
    // 0x195918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x195918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19591c: 0x3e00008  jr          $ra
    ctx->pc = 0x19591Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19591Cu;
        // 0x195920: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19591Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195924u;
    // 0x195924: 0x0  nop
    ctx->pc = 0x195924u;
    // NOP
    ctx->pc = 0x195928u;
}
