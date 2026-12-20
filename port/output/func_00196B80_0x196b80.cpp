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

// Function: func_00196B80
// Address: 0x196b80 - 0x196be8
void func_00196B80_0x196b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00196B80_0x196b80");
#endif

    switch (ctx->pc) {
        case 0x196bbcu: goto label_196bbc;
        case 0x196bc8u: goto label_196bc8;
        default: break;
    }

    ctx->pc = 0x196b80u;

    // 0x196b80: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x196b80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x196b84: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x196b84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x196b88: 0x8ca2c99c  lw          $v0, -0x3664($a1)
    ctx->pc = 0x196b88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29C99Cu));
    // 0x196b8c: 0x3c030019  lui         $v1, 0x19
    ctx->pc = 0x196b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25 << 16));
    // 0x196b90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x196b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x196b94: 0x24636b48  addiu       $v1, $v1, 0x6B48
    ctx->pc = 0x196b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27464));
    // 0x196b98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x196b98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196b9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x196ba0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x196ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x196ba4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x196ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196ba8: 0xae030030  sw          $v1, 0x30($s0)
    ctx->pc = 0x196ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 3));
    // 0x196bac: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x196BACu;
    {
        const bool branch_taken_0x196bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x196BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196BACu;
        // 0x196bb0: 0xaca2c99c  sw          $v0, -0x3664($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294953372), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196bac) {
            ctx->pc = 0x196BD0u;
            goto label_196bd0;
        }
    }
    ctx->pc = 0x196BB4u;
    // 0x196bb4: 0xc065a74  jal         func_1969D0
    ctx->pc = 0x196BB4u;
    SET_GPR_U32(ctx, 31, 0x196BBCu);
    ctx->pc = 0x1969D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969D0u, 0x196BB4u, 0x196BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196BBCu;
label_196bbc:
    // 0x196bbc: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x196bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
    // 0x196bc0: 0xc065906  jal         func_196418
    ctx->pc = 0x196BC0u;
    SET_GPR_U32(ctx, 31, 0x196BC8u);
    ctx->pc = 0x196BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196BC0u;
    // 0x196bc4: 0x24843910  addiu       $a0, $a0, 0x3910 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196418u, 0x196BC0u, 0x196BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196BC8u;
label_196bc8:
    // 0x196bc8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x196bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x196bcc: 0xac40c998  sw          $zero, -0x3668($v0)
    ctx->pc = 0x196bccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x29C998u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29C998u, _value); } while (0);
label_196bd0:
    // 0x196bd0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x196bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x196bd4: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x196bd4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x196bd8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x196bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x196bdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196be0: 0x3e00008  jr          $ra
    ctx->pc = 0x196BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196BE0u;
        // 0x196be4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196BE8u;
}
