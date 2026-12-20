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

// Function: func_0012BCC8
// Address: 0x12bcc8 - 0x12bd30
void func_0012BCC8_0x12bcc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012BCC8_0x12bcc8");
#endif

    switch (ctx->pc) {
        case 0x12bcc8u: goto label_12bcc8;
        case 0x12bcccu: goto label_12bccc;
        case 0x12bcd0u: goto label_12bcd0;
        case 0x12bcd4u: goto label_12bcd4;
        case 0x12bcd8u: goto label_12bcd8;
        case 0x12bcdcu: goto label_12bcdc;
        case 0x12bce0u: goto label_12bce0;
        case 0x12bce4u: goto label_12bce4;
        case 0x12bce8u: goto label_12bce8;
        case 0x12bcecu: goto label_12bcec;
        case 0x12bcf0u: goto label_12bcf0;
        case 0x12bcf4u: goto label_12bcf4;
        case 0x12bcf8u: goto label_12bcf8;
        case 0x12bcfcu: goto label_12bcfc;
        case 0x12bd00u: goto label_12bd00;
        case 0x12bd04u: goto label_12bd04;
        case 0x12bd08u: goto label_12bd08;
        case 0x12bd0cu: goto label_12bd0c;
        case 0x12bd10u: goto label_12bd10;
        case 0x12bd14u: goto label_12bd14;
        case 0x12bd18u: goto label_12bd18;
        case 0x12bd1cu: goto label_12bd1c;
        case 0x12bd20u: goto label_12bd20;
        case 0x12bd24u: goto label_12bd24;
        case 0x12bd28u: goto label_12bd28;
        case 0x12bd2cu: goto label_12bd2c;
        default: break;
    }

    ctx->pc = 0x12bcc8u;

label_12bcc8:
    // 0x12bcc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12bcc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_12bccc:
    // 0x12bccc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x12bcccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_12bcd0:
    // 0x12bcd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12bcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_12bcd4:
    // 0x12bcd4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x12bcd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12bcd8:
    // 0x12bcd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12bcd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12bcdc:
    // 0x12bcdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x12bcdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_12bce0:
    // 0x12bce0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x12bce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_12bce4:
    // 0x12bce4: 0x0  nop
    ctx->pc = 0x12bce4u;
    // NOP
label_12bce8:
    // 0x12bce8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x12bce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_12bcec:
    // 0x12bcec: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x12bcecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_12bcf0:
    // 0x12bcf0: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x12bcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_12bcf4:
    // 0x12bcf4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_12bcf8:
    if (ctx->pc == 0x12BCF8u) {
        ctx->pc = 0x12BCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BCF4u;
        // 0x12bcf8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BCFCu;
        goto label_12bcfc;
    }
    ctx->pc = 0x12BCF4u;
    {
        const bool branch_taken_0x12bcf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BCF4u;
        // 0x12bcf8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bcf4) {
            ctx->pc = 0x12BD10u;
            goto label_12bd10;
        }
    }
    ctx->pc = 0x12BCFCu;
label_12bcfc:
    // 0x12bcfc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x12bcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_12bd00:
    // 0x12bd00: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x12bd00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_12bd04:
    // 0x12bd04: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x12bd04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_12bd08:
    // 0x12bd08: 0x40f809  jalr        $v0
label_12bd0c:
    if (ctx->pc == 0x12BD0Cu) {
        ctx->pc = 0x12BD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD08u;
        // 0x12bd0c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BD10u;
        goto label_12bd10;
    }
    ctx->pc = 0x12BD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12BD10u);
        ctx->pc = 0x12BD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD08u;
        // 0x12bd0c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BD08u, 0x12BD10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12BD10u;
label_12bd10:
    // 0x12bd10: 0x2a02000e  slti        $v0, $s0, 0xE
    ctx->pc = 0x12bd10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)14) ? 1 : 0);
label_12bd14:
    // 0x12bd14: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
label_12bd18:
    if (ctx->pc == 0x12BD18u) {
        ctx->pc = 0x12BD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD14u;
        // 0x12bd18: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BD1Cu;
        goto label_12bd1c;
    }
    ctx->pc = 0x12BD14u;
    {
        const bool branch_taken_0x12bd14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12bd14) {
            ctx->pc = 0x12BD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12BD14u;
            // 0x12bd18: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12BCE8u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_12bce8;
        }
    }
    ctx->pc = 0x12BD1Cu;
label_12bd1c:
    // 0x12bd1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x12bd1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_12bd20:
    // 0x12bd20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12bd20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_12bd24:
    // 0x12bd24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12bd24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12bd28:
    // 0x12bd28: 0x3e00008  jr          $ra
label_12bd2c:
    if (ctx->pc == 0x12BD2Cu) {
        ctx->pc = 0x12BD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD28u;
        // 0x12bd2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BD30u;
        goto label_fallthrough_0x12bd28;
    }
    ctx->pc = 0x12BD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BD28u;
        // 0x12bd2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x12bd28:
    ctx->pc = 0x12BD30u;
}
