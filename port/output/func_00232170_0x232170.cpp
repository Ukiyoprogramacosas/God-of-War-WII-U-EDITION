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

// Function: func_00232170
// Address: 0x232170 - 0x2321b8
void func_00232170_0x232170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00232170_0x232170");
#endif

    switch (ctx->pc) {
        case 0x232184u: goto label_232184;
        default: break;
    }

    ctx->pc = 0x232170u;

    // 0x232170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x232170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x232174: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x232174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x232178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x232178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23217c: 0xc08c7c4  jal         func_231F10
    ctx->pc = 0x23217Cu;
    SET_GPR_U32(ctx, 31, 0x232184u);
    ctx->pc = 0x232180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23217Cu;
    // 0x232180: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231F10u, 0x23217Cu, 0x232184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232184u;
label_232184:
    // 0x232184: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x232184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x232188: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x232188u;
    {
        const bool branch_taken_0x232188 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232188u;
        // 0x23218c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232188) {
            ctx->pc = 0x2321A8u;
            goto label_2321a8;
        }
    }
    ctx->pc = 0x232190u;
    // 0x232190: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x232190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x232194: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x232194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x232198: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x232198u;
    {
        const bool branch_taken_0x232198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x23219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232198u;
        // 0x23219c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232198) {
            ctx->pc = 0x2321A8u;
            goto label_2321a8;
        }
    }
    ctx->pc = 0x2321A0u;
    // 0x2321a0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2321a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2321a4: 0x0  nop
    ctx->pc = 0x2321a4u;
    // NOP
label_2321a8:
    // 0x2321a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2321a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2321ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2321acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2321b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2321B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2321B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2321B0u;
        // 0x2321b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2321B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2321B8u;
}
