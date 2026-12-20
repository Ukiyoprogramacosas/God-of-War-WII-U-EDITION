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

// Function: func_00259B40
// Address: 0x259b40 - 0x259ba0
void func_00259B40_0x259b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259B40_0x259b40");
#endif

    switch (ctx->pc) {
        case 0x259b78u: goto label_259b78;
        case 0x259b8cu: goto label_259b8c;
        default: break;
    }

    ctx->pc = 0x259b40u;

    // 0x259b40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x259b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x259b44: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x259b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x259b48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x259b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x259b4c: 0x2442ead8  addiu       $v0, $v0, -0x1528
    ctx->pc = 0x259b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961880));
    // 0x259b50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x259b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x259b54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259b54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259b58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x259b5c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x259b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x259b60: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x259b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x259b64: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x259B64u;
    {
        const bool branch_taken_0x259b64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x259B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B64u;
        // 0x259b68: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259b64) {
            ctx->pc = 0x259B78u;
            goto label_259b78;
        }
    }
    ctx->pc = 0x259B6Cu;
    // 0x259b6c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x259b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x259b70: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x259B70u;
    SET_GPR_U32(ctx, 31, 0x259B78u);
    ctx->pc = 0x259B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B70u;
    // 0x259b74: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x259B70u, 0x259B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B78u;
label_259b78:
    // 0x259b78: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x259b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x259b7c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x259B7Cu;
    {
        const bool branch_taken_0x259b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x259b7c) {
            ctx->pc = 0x259B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259B7Cu;
            // 0x259b80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259B90u;
            goto label_259b90;
        }
    }
    ctx->pc = 0x259B84u;
    // 0x259b84: 0xc0885da  jal         func_221768
    ctx->pc = 0x259B84u;
    SET_GPR_U32(ctx, 31, 0x259B8Cu);
    ctx->pc = 0x259B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B84u;
    // 0x259b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221768u, 0x259B84u, 0x259B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B8Cu;
label_259b8c:
    // 0x259b8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x259b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_259b90:
    // 0x259b90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x259b90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259b94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259b98: 0x3e00008  jr          $ra
    ctx->pc = 0x259B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B98u;
        // 0x259b9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259BA0u;
}
