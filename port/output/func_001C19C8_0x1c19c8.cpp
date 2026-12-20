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

// Function: func_001C19C8
// Address: 0x1c19c8 - 0x1c1a38
void func_001C19C8_0x1c19c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C19C8_0x1c19c8");
#endif

    switch (ctx->pc) {
        case 0x1c1a20u: goto label_1c1a20;
        default: break;
    }

    ctx->pc = 0x1c19c8u;

    // 0x1c19c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c19c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c19cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c19ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c19d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c19d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c19d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c19d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c19d8: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x1c19d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x1c19dc: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1c19dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x1c19e0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C19E0u;
    {
        const bool branch_taken_0x1c19e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C19E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C19E0u;
        // 0x1c19e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c19e0) {
            ctx->pc = 0x1C1A18u;
            goto label_1c1a18;
        }
    }
    ctx->pc = 0x1C19E8u;
    // 0x1c19e8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1c19e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1c19ec: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x1c19ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
    // 0x1c19f0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1c19f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1c19f4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1c19f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1c19f8: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1c19f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29D2ACu));
    // 0x1c19fc: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1c19fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1c1a00: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1c1a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c1a04: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c1a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c1a08: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1A08u;
    {
        const bool branch_taken_0x1c1a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1c1a08) {
            ctx->pc = 0x1C1A18u;
            goto label_1c1a18;
        }
    }
    ctx->pc = 0x1C1A10u;
    // 0x1c1a10: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1c1a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1c1a14: 0x0  nop
    ctx->pc = 0x1c1a14u;
    // NOP
label_1c1a18:
    // 0x1c1a18: 0xc06ff6c  jal         func_1BFDB0
    ctx->pc = 0x1C1A18u;
    SET_GPR_U32(ctx, 31, 0x1C1A20u);
    ctx->pc = 0x1BFDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFDB0u, 0x1C1A18u, 0x1C1A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1A20u;
label_1c1a20:
    // 0x1c1a20: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1c1a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c1a24: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x1c1a24u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x1c1a28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c1a28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1a2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c1a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1a30: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1A30u;
        // 0x1c1a34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1A38u;
}
