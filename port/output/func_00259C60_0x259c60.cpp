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

// Function: func_00259C60
// Address: 0x259c60 - 0x259cc0
void func_00259C60_0x259c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259C60_0x259c60");
#endif

    switch (ctx->pc) {
        case 0x259c98u: goto label_259c98;
        case 0x259cacu: goto label_259cac;
        default: break;
    }

    ctx->pc = 0x259c60u;

    // 0x259c60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x259c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x259c64: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x259c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x259c68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x259c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x259c6c: 0x2442ead8  addiu       $v0, $v0, -0x1528
    ctx->pc = 0x259c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961880));
    // 0x259c70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x259c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x259c74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259c74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x259c7c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x259c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x259c80: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x259c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x259c84: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x259C84u;
    {
        const bool branch_taken_0x259c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x259C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259C84u;
        // 0x259c88: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259c84) {
            ctx->pc = 0x259C98u;
            goto label_259c98;
        }
    }
    ctx->pc = 0x259C8Cu;
    // 0x259c8c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x259c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x259c90: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x259C90u;
    SET_GPR_U32(ctx, 31, 0x259C98u);
    ctx->pc = 0x259C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259C90u;
    // 0x259c94: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x259C90u, 0x259C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259C98u;
label_259c98:
    // 0x259c98: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x259c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x259c9c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x259C9Cu;
    {
        const bool branch_taken_0x259c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x259c9c) {
            ctx->pc = 0x259CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259C9Cu;
            // 0x259ca0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259CB0u;
            goto label_259cb0;
        }
    }
    ctx->pc = 0x259CA4u;
    // 0x259ca4: 0xc089266  jal         func_224998
    ctx->pc = 0x259CA4u;
    SET_GPR_U32(ctx, 31, 0x259CACu);
    ctx->pc = 0x259CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259CA4u;
    // 0x259ca8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224998u, 0x259CA4u, 0x259CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259CACu;
label_259cac:
    // 0x259cac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x259cacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_259cb0:
    // 0x259cb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x259cb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259cb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x259CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259CB8u;
        // 0x259cbc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259CC0u;
}
