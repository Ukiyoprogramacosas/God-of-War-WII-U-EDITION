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

// Function: func_00259AE0
// Address: 0x259ae0 - 0x259b40
void func_00259AE0_0x259ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259AE0_0x259ae0");
#endif

    switch (ctx->pc) {
        case 0x259b18u: goto label_259b18;
        case 0x259b2cu: goto label_259b2c;
        default: break;
    }

    ctx->pc = 0x259ae0u;

    // 0x259ae0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x259ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x259ae4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x259ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x259ae8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x259ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x259aec: 0x2442ead8  addiu       $v0, $v0, -0x1528
    ctx->pc = 0x259aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961880));
    // 0x259af0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x259af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x259af4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259af4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259af8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x259afc: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x259afcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x259b00: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x259b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x259b04: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x259B04u;
    {
        const bool branch_taken_0x259b04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x259B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B04u;
        // 0x259b08: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259b04) {
            ctx->pc = 0x259B18u;
            goto label_259b18;
        }
    }
    ctx->pc = 0x259B0Cu;
    // 0x259b0c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x259b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x259b10: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x259B10u;
    SET_GPR_U32(ctx, 31, 0x259B18u);
    ctx->pc = 0x259B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B10u;
    // 0x259b14: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x259B10u, 0x259B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B18u;
label_259b18:
    // 0x259b18: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x259b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x259b1c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x259B1Cu;
    {
        const bool branch_taken_0x259b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x259b1c) {
            ctx->pc = 0x259B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259B1Cu;
            // 0x259b20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259B30u;
            goto label_259b30;
        }
    }
    ctx->pc = 0x259B24u;
    // 0x259b24: 0xc0885f6  jal         func_2217D8
    ctx->pc = 0x259B24u;
    SET_GPR_U32(ctx, 31, 0x259B2Cu);
    ctx->pc = 0x259B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B24u;
    // 0x259b28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2217D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2217D8u, 0x259B24u, 0x259B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B2Cu;
label_259b2c:
    // 0x259b2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x259b2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_259b30:
    // 0x259b30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x259b30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259b34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259b38: 0x3e00008  jr          $ra
    ctx->pc = 0x259B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B38u;
        // 0x259b3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259B40u;
}
