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

// Function: func_0025BC90
// Address: 0x25bc90 - 0x25bcf8
void func_0025BC90_0x25bc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025BC90_0x25bc90");
#endif

    switch (ctx->pc) {
        case 0x25bcc4u: goto label_25bcc4;
        case 0x25bce0u: goto label_25bce0;
        default: break;
    }

    ctx->pc = 0x25bc90u;

    // 0x25bc90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25bc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25bc94: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25bc94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x25bc98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25bc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25bc9c: 0x24421fd0  addiu       $v0, $v0, 0x1FD0
    ctx->pc = 0x25bc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8144));
    // 0x25bca0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25bca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25bca4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25bca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25bca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25bcac: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x25bcacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x25bcb0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x25bcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x25bcb4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25BCB4u;
    {
        const bool branch_taken_0x25bcb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BCB4u;
        // 0x25bcb8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bcb4) {
            ctx->pc = 0x25BCC4u;
            goto label_25bcc4;
        }
    }
    ctx->pc = 0x25BCBCu;
    // 0x25bcbc: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x25BCBCu;
    SET_GPR_U32(ctx, 31, 0x25BCC4u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x25BCBCu, 0x25BCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BCC4u;
label_25bcc4:
    // 0x25bcc4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25bcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x25bcc8: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x25bcc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x25bccc: 0x24421fe8  addiu       $v0, $v0, 0x1FE8
    ctx->pc = 0x25bcccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8168));
    // 0x25bcd0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25BCD0u;
    {
        const bool branch_taken_0x25bcd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BCD0u;
        // 0x25bcd4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bcd0) {
            ctx->pc = 0x25BCE0u;
            goto label_25bce0;
        }
    }
    ctx->pc = 0x25BCD8u;
    // 0x25bcd8: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x25BCD8u;
    SET_GPR_U32(ctx, 31, 0x25BCE0u);
    ctx->pc = 0x25BCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BCD8u;
    // 0x25bcdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x25BCD8u, 0x25BCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BCE0u;
label_25bce0:
    // 0x25bce0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25bce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25bce4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25bce4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25bce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25bce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25bcec: 0x3e00008  jr          $ra
    ctx->pc = 0x25BCECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BCECu;
        // 0x25bcf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BCECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BCF4u;
    // 0x25bcf4: 0x0  nop
    ctx->pc = 0x25bcf4u;
    // NOP
    ctx->pc = 0x25bcf8u;
}
