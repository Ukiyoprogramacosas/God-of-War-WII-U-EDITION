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

// Function: func_00259C00
// Address: 0x259c00 - 0x259c60
void func_00259C00_0x259c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259C00_0x259c00");
#endif

    switch (ctx->pc) {
        case 0x259c38u: goto label_259c38;
        case 0x259c4cu: goto label_259c4c;
        default: break;
    }

    ctx->pc = 0x259c00u;

    // 0x259c00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x259c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x259c04: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x259c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x259c08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x259c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x259c0c: 0x2442ead8  addiu       $v0, $v0, -0x1528
    ctx->pc = 0x259c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961880));
    // 0x259c10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x259c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x259c14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259c18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x259c1c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x259c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x259c20: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x259c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x259c24: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x259C24u;
    {
        const bool branch_taken_0x259c24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x259C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C24u;
        // 0x259c28: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259c24) {
            ctx->pc = 0x259C38u;
            goto label_259c38;
        }
    }
    ctx->pc = 0x259C2Cu;
    // 0x259c2c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x259c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x259c30: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x259C30u;
    SET_GPR_U32(ctx, 31, 0x259C38u);
    ctx->pc = 0x259C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C30u;
    // 0x259c34: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x259C30u, 0x259C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C38u;
label_259c38:
    // 0x259c38: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x259c38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x259c3c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x259C3Cu;
    {
        const bool branch_taken_0x259c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x259c3c) {
            ctx->pc = 0x259C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259C3Cu;
            // 0x259c40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259C50u;
            goto label_259c50;
        }
    }
    ctx->pc = 0x259C44u;
    // 0x259c44: 0xc08924a  jal         func_224928
    ctx->pc = 0x259C44u;
    SET_GPR_U32(ctx, 31, 0x259C4Cu);
    ctx->pc = 0x259C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C44u;
    // 0x259c48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224928u, 0x259C44u, 0x259C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C4Cu;
label_259c4c:
    // 0x259c4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x259c4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_259c50:
    // 0x259c50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x259c50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259c54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259c58: 0x3e00008  jr          $ra
    ctx->pc = 0x259C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C58u;
        // 0x259c5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259C60u;
}
