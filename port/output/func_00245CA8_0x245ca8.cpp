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

// Function: func_00245CA8
// Address: 0x245ca8 - 0x245d40
void func_00245CA8_0x245ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00245CA8_0x245ca8");
#endif

    switch (ctx->pc) {
        case 0x245cccu: goto label_245ccc;
        case 0x245cd8u: goto label_245cd8;
        case 0x245d30u: goto label_245d30;
        default: break;
    }

    ctx->pc = 0x245ca8u;

    // 0x245ca8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x245ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x245cac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x245cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x245cb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x245cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x245cb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x245cb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245cb8: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x245cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x245cbc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x245CBCu;
    {
        const bool branch_taken_0x245cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x245CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245CBCu;
        // 0x245cc0: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245cbc) {
            ctx->pc = 0x245CE0u;
            goto label_245ce0;
        }
    }
    ctx->pc = 0x245CC4u;
    // 0x245cc4: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x245CC4u;
    SET_GPR_U32(ctx, 31, 0x245CCCu);
    ctx->pc = 0x245CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245CC4u;
    // 0x245cc8: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x245CC4u, 0x245CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245CCCu;
label_245ccc:
    // 0x245ccc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x245cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245cd0: 0xc08337a  jal         func_20CDE8
    ctx->pc = 0x245CD0u;
    SET_GPR_U32(ctx, 31, 0x245CD8u);
    ctx->pc = 0x245CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245CD0u;
    // 0x245cd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CDE8u, 0x245CD0u, 0x245CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245CD8u;
label_245cd8:
    // 0x245cd8: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x245cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    // 0x245cdc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x245cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_245ce0:
    // 0x245ce0: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x245ce0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x245ce4: 0x2442b8b0  addiu       $v0, $v0, -0x4750
    ctx->pc = 0x245ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949040));
    // 0x245ce8: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x245ce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x245cec: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x245CECu;
    {
        const bool branch_taken_0x245cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x245CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245CECu;
        // 0x245cf0: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245cec) {
            ctx->pc = 0x245D30u;
            goto label_245d30;
        }
    }
    ctx->pc = 0x245CF4u;
    // 0x245cf4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x245cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x245cf8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x245CF8u;
    {
        const bool branch_taken_0x245cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245cf8) {
            ctx->pc = 0x245CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245CF8u;
            // 0x245cfc: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245D14u;
            goto label_245d14;
        }
    }
    ctx->pc = 0x245D00u;
    // 0x245d00: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x245d00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x245d04: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x245d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x245d08: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x245D08u;
    {
        const bool branch_taken_0x245d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x245d08) {
            ctx->pc = 0x245D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245D08u;
            // 0x245d0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x245D34u;
            goto label_245d34;
        }
    }
    ctx->pc = 0x245D10u;
    // 0x245d10: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x245d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_245d14:
    // 0x245d14: 0x8603002a  lh          $v1, 0x2A($s0)
    ctx->pc = 0x245d14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x245d18: 0x2442b8e8  addiu       $v0, $v0, -0x4718
    ctx->pc = 0x245d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949096));
    // 0x245d1c: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x245D1Cu;
    {
        const bool branch_taken_0x245d1c = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x245D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D1Cu;
        // 0x245d20: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245d1c) {
            ctx->pc = 0x245D30u;
            goto label_245d30;
        }
    }
    ctx->pc = 0x245D24u;
    // 0x245d24: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x245d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x245d28: 0xc0833c2  jal         func_20CF08
    ctx->pc = 0x245D28u;
    SET_GPR_U32(ctx, 31, 0x245D30u);
    ctx->pc = 0x245D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245D28u;
    // 0x245d2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF08u, 0x245D28u, 0x245D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245D30u;
label_245d30:
    // 0x245d30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x245d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_245d34:
    // 0x245d34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x245d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245d38: 0x3e00008  jr          $ra
    ctx->pc = 0x245D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D38u;
        // 0x245d3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245D40u;
}
