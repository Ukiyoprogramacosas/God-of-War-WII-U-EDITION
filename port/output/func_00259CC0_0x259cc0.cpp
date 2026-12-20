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

// Function: func_00259CC0
// Address: 0x259cc0 - 0x259d20
void func_00259CC0_0x259cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259CC0_0x259cc0");
#endif

    switch (ctx->pc) {
        case 0x259cf8u: goto label_259cf8;
        case 0x259d0cu: goto label_259d0c;
        default: break;
    }

    ctx->pc = 0x259cc0u;

    // 0x259cc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x259cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x259cc4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x259cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x259cc8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x259cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x259ccc: 0x2442ead8  addiu       $v0, $v0, -0x1528
    ctx->pc = 0x259cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961880));
    // 0x259cd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x259cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x259cd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259cd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x259cdc: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x259cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x259ce0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x259ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x259ce4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x259CE4u;
    {
        const bool branch_taken_0x259ce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x259CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CE4u;
        // 0x259ce8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259ce4) {
            ctx->pc = 0x259CF8u;
            goto label_259cf8;
        }
    }
    ctx->pc = 0x259CECu;
    // 0x259cec: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x259cecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x259cf0: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x259CF0u;
    SET_GPR_U32(ctx, 31, 0x259CF8u);
    ctx->pc = 0x259CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259CF0u;
    // 0x259cf4: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x259CF0u, 0x259CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259CF8u;
label_259cf8:
    // 0x259cf8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x259cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x259cfc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x259CFCu;
    {
        const bool branch_taken_0x259cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x259cfc) {
            ctx->pc = 0x259D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259CFCu;
            // 0x259d00: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259D10u;
            goto label_259d10;
        }
    }
    ctx->pc = 0x259D04u;
    // 0x259d04: 0xc0830b8  jal         func_20C2E0
    ctx->pc = 0x259D04u;
    SET_GPR_U32(ctx, 31, 0x259D0Cu);
    ctx->pc = 0x259D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259D04u;
    // 0x259d08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C2E0u, 0x259D04u, 0x259D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259D0Cu;
label_259d0c:
    // 0x259d0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x259d0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_259d10:
    // 0x259d10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x259d10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259d14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259d18: 0x3e00008  jr          $ra
    ctx->pc = 0x259D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259D18u;
        // 0x259d1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259D20u;
}
