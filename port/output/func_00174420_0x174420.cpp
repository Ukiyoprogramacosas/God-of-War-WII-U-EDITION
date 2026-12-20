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

// Function: func_00174420
// Address: 0x174420 - 0x174458
void func_00174420_0x174420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00174420_0x174420");
#endif

    switch (ctx->pc) {
        case 0x174420u: goto label_174420;
        case 0x174424u: goto label_174424;
        case 0x174428u: goto label_174428;
        case 0x17442cu: goto label_17442c;
        case 0x174430u: goto label_174430;
        case 0x174434u: goto label_174434;
        case 0x174438u: goto label_174438;
        case 0x17443cu: goto label_17443c;
        case 0x174440u: goto label_174440;
        case 0x174444u: goto label_174444;
        case 0x174448u: goto label_174448;
        case 0x17444cu: goto label_17444c;
        case 0x174450u: goto label_174450;
        case 0x174454u: goto label_174454;
        default: break;
    }

    ctx->pc = 0x174420u;

label_174420:
    // 0x174420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_174424:
    // 0x174424: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x174424u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_174428:
    // 0x174428: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_17442c:
    if (ctx->pc == 0x17442Cu) {
        ctx->pc = 0x17442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174428u;
        // 0x17442c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174430u;
        goto label_174430;
    }
    ctx->pc = 0x174428u;
    {
        const bool branch_taken_0x174428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x17442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174428u;
        // 0x17442c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174428) {
            ctx->pc = 0x174448u;
            goto label_174448;
        }
    }
    ctx->pc = 0x174430u;
label_174430:
    // 0x174430: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x174430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_174434:
    // 0x174434: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x174434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_174438:
    // 0x174438: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x174438u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_17443c:
    // 0x17443c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x17443cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_174440:
    // 0x174440: 0x40f809  jalr        $v0
label_174444:
    if (ctx->pc == 0x174444u) {
        ctx->pc = 0x174444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174440u;
        // 0x174444: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174448u;
        goto label_174448;
    }
    ctx->pc = 0x174440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x174448u);
        ctx->pc = 0x174444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174440u;
        // 0x174444: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174440u, 0x174448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x174448u;
label_174448:
    // 0x174448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17444c:
    // 0x17444c: 0x3e00008  jr          $ra
label_174450:
    if (ctx->pc == 0x174450u) {
        ctx->pc = 0x174450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17444Cu;
        // 0x174450: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174454u;
        goto label_174454;
    }
    ctx->pc = 0x17444Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17444Cu;
        // 0x174450: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17444Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174454u;
label_174454:
    // 0x174454: 0x0  nop
    ctx->pc = 0x174454u;
    // NOP
    ctx->pc = 0x174458u;
}
